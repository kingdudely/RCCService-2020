// Address: 0x273a850 | Name: curlx_nonblock
int __fastcall curlx_nonblock(curl_socket_t sockfd, int nonblock)
{
  int v2; // ecx
  unsigned int v3; // eax
  unsigned int v4; // ecx

  v2 = fcntl(sockfd, 3, 0);
  v3 = v2 & 0xFFFFF7FF;
  v4 = v2 | 0x800;
  if ( !nonblock )
    v4 = v3;
  return fcntl(sockfd, 4, v4);
}


