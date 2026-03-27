# gunicorn app:app --bind 0.0.0.0:$PORT
import json
from datetime import datetime

def app(environ, start_response):
    method = environ.get("REQUEST_METHOD")
    path = environ.get("PATH_INFO")
    query = environ.get("QUERY_STRING")

    headers = {
        key[5:].replace("_", "-"): value
        for key, value in environ.items()
        if key.startswith("HTTP_")
    }

    try:
        content_length = int(environ.get("CONTENT_LENGTH") or 0)
    except ValueError:
        content_length = 0

    body = environ["wsgi.input"].read(content_length) if content_length > 0 else b""

    response_payload = {
        "method": method,
        "path": path,
        "query": query,
        "headers": headers,
        "body": body.decode("utf-8", errors="ignore") if body else None,
        "timestamp": datetime.utcnow().isoformat()
    }

    response_body = json.dumps(response_payload, indent=2).encode("utf-8")

    start_response(
        "200 OK",
        [
            ("Content-Type", "application/json"),
            ("Content-Length", str(len(response_body)))
        ],
    )

    return [response_body]