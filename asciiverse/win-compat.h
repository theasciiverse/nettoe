/*
 * Asciiverse: what nettoe needs on Windows (MinGW), handed to the compiler
 * with -include by asciiverse/build.sh there, so it comes before anything
 * else. Winsock in place of BSD sockets: nettoe's read(), write() and
 * close() are used on sockets only (the keyboard is read with fgets()),
 * so they become recv(), send() and closesocket(). WSAStartup() is
 * called at the start of main() (nettoe.c).
 */
#ifndef NETTOE_WIN_COMPAT_H
#define NETTOE_WIN_COMPAT_H

#include <winsock2.h>
#include <ws2tcpip.h>
#include <iphlpapi.h>
#include <io.h>
#include <unistd.h>
#include <stdlib.h>
#include <signal.h>

#define random()	rand()
#define srandom(s)	srand(s)
#define read(s, b, n)	recv((s), (b), (n), 0)
#define write(s, b, n)	send((s), (b), (n), 0)
#define close(s)	closesocket(s)

#endif
