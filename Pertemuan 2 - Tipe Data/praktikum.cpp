//…program menghitung harga total 
#include <iostream> 
#define harga 4500.02 //…menentukan harga dengan define 

void main()
{ 
	float jumlah,total; 
	
	cout << "Masukan jumlah barang = " ; 
	cin >> jumlah; 
	total = harga * jumlah; 
	cout<<"\nYang harus dibayar = "<<total;  

} 
