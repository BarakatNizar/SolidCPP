#include <iostream>
using std::cout;
using std::cin;
using std::endl;
//I DIDN'T Write this Code !
//I Got it from `Introduction to c++ by George S` Book.


int main()
{
	cout<<"Bitwise operators are often used in data coding in network communications. For example, some\
specific bits in the header of a Transport Control Protocol (TCP) packet are coded as follows: ";
	cout<<endl<<"FIN (bit1): If it is 1, it indicates the release of the TCP connection.\n\
SYN (bit2): If it is 1, it indicates the establishment of the TCP connection. That’s the famous bit\n\
responsible for Denial-of-Service (DoS) flooding attacks, but this is another story ...\n \
ACK (bit5): If it is 1, it indicates the acknowledgement of data reception.\n\
URG (bit6): If it is 1, it indicates the transfer of urgent data.\n" ;
	cout<<endl<<endl<<"so this program reads the values of URG,ACK,SYN and FIN bits and\n \
encodes it then decode the value of this variable and display this values of the respective bits.\n";

	
	unsigned int temp , urg ,ack , syn , fin ;
	cout<<"Enter FIN bit: ";
	cin>>fin;
	cout<<"Enter SYN bit: "; cin>>syn;
	cout<<"Enter ACK bit: ";cin>>ack;
	cout<<"Enter URG bit: ";cin>>urg;
	temp=fin+(syn<<1)+ (ack<<4)+(urg<<5) ;

	cout<<"Encoding :"<<temp<<endl;
	fin = temp & 1;
	syn = (temp >> 1) & 1;
	ack = (temp >> 4) & 1;
	urg = (temp >> 5) & 1;
	cout << "FIN:" << fin << " SYN:" << syn << " ACK:" << ack << " URG:"<< urg << '\n';


	return 0;
}
