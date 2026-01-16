# Curl Project (VS2022, C, libcurl)

This project sends two random values (v1, v2) from a C program to a PHP server using HTTP POST (libcurl).

## Visual Studio structure (teacher requirement)
- main.c
- sendData.c
- sendData.h

## Server
PHP receiver:
http://www.cc.puv.fi/~e2401825/receiver.php

The receiver appends received data into record.txt in public_html.

## How to run
1. Open CurlProject.sln in Visual Studio 2022
2. Build (x64)
3. Run the program
4. Check record.txt:
http://www.cc.puv.fi/~e2401825/record.txt
