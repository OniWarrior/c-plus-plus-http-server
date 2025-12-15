/*
 * Author : Stephen Aranda
 * file   : main.cpp
 * Desc   : Entry point for http server application
 */

#include <iostream>
#include <string>
using std::cout;
using std::string;

// prototype for handling logging
void println(std::string msg);

int main(int argc, char *argv[])
{

    // first greeting message for the server
    std::string server_greeting = "Hello server!";

    // print the greeting
    println(server_greeting);

    return 0;
}

// definition for println
void println(std::string msg)
{
    std::cout << msg;
}