#ifndef HESAP_H
#define HESAP_H
#include <WiFi.h>

const char* ssid = "wi-fi ağınızın ismi";
const char* password = "wi-fi ağınızın şifresi";

// Statik IP ile ilgili kısım. Eğer statik IP kullanmak istemiyorsanız bu bölümü silebilirsiniz.
IPAddress local_IP(192, 168, 1, 171); 
IPAddress gateway(192, 168, 1, 1);    
IPAddress subnet(255, 255, 252, 0);   
IPAddress primaryDNS(8, 8, 8, 8);     
IPAddress secondaryDNS(8, 8, 4, 4);
// statik IP kısmının sonu
#endif
