import http from "http";

const server = http.createServer(async (req, res) => {
  let body = "";

  for await (const chunk of req) {
    body += chunk;
  }

  const response = {
    method: req.method,
    url: req.url,
    headers: req.headers,
    body: body || null,
  };

  res.writeHead(200, { "Content-Type": "text/plain" });
  res.end(JSON.stringify(response, null, 2));
});

server.listen(process.env.PORT, () => {
  console.log(`Servidor rodando em http://localhost:${process.env.PORT}`);
});