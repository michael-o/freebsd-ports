--- src/snowflake/connector/_internal/nanoarrow_cpp/ArrowIterator/IpAddressConverter.cpp.orig	2026-12-11 16:00:48 UTC
+++ src/snowflake/connector/_internal/nanoarrow_cpp/ArrowIterator/IpAddressConverter.cpp
@@ -3,5 +3,6 @@
 #ifdef _WIN32
 #include <ws2tcpip.h>
 #else
+#include <sys/socket.h>
 #include <arpa/inet.h>
 #endif
