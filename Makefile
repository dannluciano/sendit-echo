.PHONY: cgi python

cgi:
	@make -C cgi/
	@make -C thttpd/
	./thttpd/thttpd -p $(PORT) -c *.cgi -d cgi -D

python:
	./env/bin/python -m gunicorn python.app:app --bind 0.0.0.0:$(PORT)

js:
	node nodejs/app.js
