#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*
DOCUMENT_ROOT 	The root directory of your server
HTTP_COOKIE 	The visitor's cookie, if one is set
HTTP_HOST 	The hostname of the page being attempted
HTTP_REFERER 	The URL of the page that called your program
HTTP_USER_AGENT 	The browser type of the visitor
HTTPS 	"on" if the program is being called through a secure server
PATH 	The system path your server is running under
QUERY_STRING 	The query string (see GET, below)
REMOTE_ADDR 	The IP address of the visitor
REMOTE_HOST 	The hostname of the visitor (if your server has reverse-name-lookups on; otherwise this is the IP address again)
REMOTE_PORT 	The port the visitor is connected to on the web server
REMOTE_USER 	The visitor's username (for .htaccess-protected pages)
REQUEST_METHOD 	GET or POST
REQUEST_URI 	The interpreted pathname of the requested document or CGI (relative to the document root)
SCRIPT_FILENAME 	The full pathname of the current CGI
SCRIPT_NAME 	The interpreted pathname of the current CGI (relative to the document root)
SERVER_ADMIN 	The email address for your server's webmaster
SERVER_NAME 	Your server's fully qualified domain name (e.g. www.cgi101.com)
SERVER_PORT 	The port number your server is listening on
SERVER_SOFTWARE 	The server software you're using (e.g. Apache 1.3) 

*/

int main(void) {
    char *DOCUMENT_ROOT = getenv("DOCUMENT_ROOT");
    char *HTTP_COOKIE = getenv("HTTP_COOKIE");
    char *HTTP_HOST = getenv("HTTP_HOST");
    char *HTTP_REFERER = getenv("HTTP_REFERER");
    char *HTTP_USER_AGENT = getenv("HTTP_USER_AGENT");
    char *HTTPS = getenv("HTTPS");
    char *PATH = getenv("PATH");
    char *QUERY_STRING = getenv("QUERY_STRING");
    char *REMOTE_ADDR = getenv("REMOTE_ADDR");
    char *REMOTE_HOST = getenv("REMOTE_HOST");
    char *REMOTE_USER = getenv("REMOTE_USER");
    char *REQUEST_METHOD = getenv("REQUEST_METHOD");
    char *REQUEST_URI = getenv("REQUEST_URI");
    char *SCRIPT_FILENAME = getenv("SCRIPT_FILENAME");
    char *SCRIPT_NAME = getenv("SCRIPT_NAME");
    char *SERVER_ADMIN = getenv("SERVER_ADMIN");
    char *SERVER_NAME = getenv("SERVER_NAME");
    char *SERVER_PORT = getenv("SERVER_PORT");
    char *SERVER_SOFTWARE = getenv("SERVER_SOFTWARE");

    char *content_length_str = getenv("CONTENT_LENGTH");

    int CONTENT_LENGTH = 0;

    if (content_length_str != NULL) {
        CONTENT_LENGTH = atoi(content_length_str);
    }

    printf("Content-Type: text/plain\r\n\r\n");

    printf("DOCUMENT_ROOT: %s\n", DOCUMENT_ROOT ? DOCUMENT_ROOT : "");
    printf("HTTP_COOKIE: %s\n", HTTP_COOKIE ? HTTP_COOKIE : "");
    printf("HTTP_HOST: %s\n", HTTP_HOST ? HTTP_HOST : "");
    printf("HTTP_REFERER: %s\n", HTTP_REFERER ? HTTP_REFERER : "");
    printf("HTTP_USER_AGENT: %s\n", HTTP_USER_AGENT ? HTTP_USER_AGENT : "");
    printf("HTTPS: %s\n", HTTPS ? HTTPS : "");
    printf("PATH: %s\n", PATH ? PATH : "");
    printf("QUERY_STRING: %s\n", QUERY_STRING ? QUERY_STRING : "");
    printf("REMOTE_ADDR: %s\n", REMOTE_ADDR ? REMOTE_ADDR : "");
    printf("REMOTE_HOST: %s\n", REMOTE_HOST ? REMOTE_HOST : "");
    printf("REMOTE_USER: %s\n", REMOTE_USER ? REMOTE_USER : "");
    printf("REQUEST_METHOD: %s\n", REQUEST_METHOD ? REQUEST_METHOD : "");
    printf("REQUEST_URI: %s\n", REQUEST_URI ? REQUEST_URI : "");
    printf("SCRIPT_FILENAME: %s\n", SCRIPT_FILENAME ? SCRIPT_FILENAME : "");
    printf("SCRIPT_NAME: %s\n", SCRIPT_NAME ? SCRIPT_NAME : "");
    printf("SERVER_ADMIN: %s\n", SERVER_ADMIN ? SERVER_ADMIN : "");
    printf("SERVER_NAME: %s\n", SERVER_NAME ? SERVER_NAME : "");
    printf("SERVER_PORT: %s\n", SERVER_PORT ? SERVER_PORT : "");
    printf("SERVER_SOFTWARE: %s\n", SERVER_SOFTWARE ? SERVER_SOFTWARE : "");
    printf("CONTENT_LENGTH: %d\n", CONTENT_LENGTH);

    printf("\n");

    for (int i = 0; i < CONTENT_LENGTH; i++) {
        int c = getchar();
        if (c == '"') {
            printf("\\\"");
        } else {
            putchar(c);
        }
    }

    printf("\n");

    return 0;
}