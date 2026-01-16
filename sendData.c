#pragma comment(lib, "libcurl.lib")

#include <stdio.h>
#include <curl/curl.h>
#include "sendData.h"

/* Prevent libcurl from printing HTML to console */
static size_t discard_callback(void* ptr, size_t size, size_t nmemb, void* userdata)
{
    (void)ptr; (void)userdata;
    return size * nmemb;
}

void sendData(const char* postFields)
{
    CURL* curl = curl_easy_init();
    if (!curl) {
        printf("curl init failed\n");
        return;
    }

    curl_easy_setopt(curl, CURLOPT_URL,
        "http://www.cc.puv.fi/~e2401825/receiver.php");

    curl_easy_setopt(curl, CURLOPT_POSTFIELDS, postFields);
    curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, discard_callback);

    CURLcode res = curl_easy_perform(curl);

    if (res != CURLE_OK) {
        fprintf(stderr, "curl error: %s\n", curl_easy_strerror(res));
    }
    else {
        long http_code = 0;
        curl_easy_getinfo(curl, CURLINFO_RESPONSE_CODE, &http_code);
        printf("HTTP code: %ld\n", http_code);
    }

    curl_easy_cleanup(curl);
}
