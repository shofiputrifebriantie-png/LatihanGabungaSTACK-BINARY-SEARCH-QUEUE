#include <iostream>
using namespace std;

//stack
int stackdata[100];
int top =-1;

//Queue
int queuedata[100];
int front=0,rear = -1;

//Ninary search
int binarySearch(int data[], int n, int cari)
{
    int kiri = 0;
    int kanan = n - 1;

    while(kiri <= kanan)
    {
        int tengah = (kiri + kanan) / 2;

        if(data[tengah] == cari)
            return tengah;
        else if(data[tengah] < cari)
            kiri = tengah + 1;
        else
            kanan = tengah - 1;
    }
    return -1;
}
 
void menuStack()
{
	int pilih,data,cari;
do{
	cout<<"\n+++++++++++ STACK +++++++++++\n";
	
	cout<<"tampikan data :";
	for(int i = top; i >= 0; i--)
	cout<<stackdata[i]<<"";
	
	cout<<"\n\n1.Push";
	cout<<"\n2.Pop";
	cout<<"\n3.Clear";
	cout<<"\n4.Pencarian";
	cout<<"\n5.Kembali";
	cout<<"\nPilih:";
	cin>>pilih;
	
	switch (pilih)
	{
		case 1:
			cout<<"input data:";
			cin>>data;
			top++;
			stackdata[top]=data;
			break;
			
		case 2:
			if(top==-1)
			cout<<"stack kosong\n";
			else
			top--;
			break;
			
		case 3:
			top=-1;
			cout<<"stack kosongan\n";
			break;
			
		case 4:
			cout<<"cari data:";
			cin>>cari;
			
			if(binarySearch(stackdata,top+1,cari)!=-1)
			cout<<"data ditemukan\n";
			else
			cout<<"data tidak ditemukan\n";
			break;
	}
}while(pilih!=5);
}

void menuQueue()
{
	int pilih,data,cari;
 do{
	cout<<"\n++++++++++ QUEUE ++++++++\n";
	cout<<"tampil data: ";
	for(int i = front;i<=rear;i++)
    cout<<queuedata[i]<<"";
    
    cout<<"\n\n1.Enqueue";
    cout<<"\n2.Dequeue";
    cout<<"\n3.Clear";
    cout<<"\n4.Pencarian";
    cout<<"\n5.Kembali";
    cout<<"\nPilih:";
    cin>>pilih;
    
    switch(pilih)
    {
    	case 1:
    		cout<<" Input Data:";
    		cin>>data;
    		rear++;
    		queuedata[rear]=data;
    		break;
    		
    	case 2:
    		if(front>rear)
    		cout<<"\nQueue dikosongkan\n";
    	   else
    	   front++;
    	   break;
    	case 3:
    		front=0;
    		rear=-1;
    		cout<<"Queue dikosongkan\n";
    		break;
    		
    	case 4:
    		cout<<"cari data:";
    		cin>>cari;
    		
    		if(binarySearch(queuedata,rear+1,cari)!=-1)
    		cout<<"data ditemukan\n";
    		else
    		cout<<"data tidak ditemukan\n";
    		break;
	}
  }while(pilih!=5);
}
  int main()
{
	int pilih;
	
	do{
		cout<<"\n+++++++++++ Menu Pilihan +++++++++++++++";
		cout<<"\n1.Stack";
		cout<<"\n2.Queue";
		cout<<"\n3.Keluar";
		cout<<"\nPilih:";
		cin>>pilih;
		
	switch(pilih)
	{
		case 1:
			menuStack();
			break;
			
		case 2:
            menuQueue();
            break;
	}
	
} while(pilih!=3);

return 0;

}
