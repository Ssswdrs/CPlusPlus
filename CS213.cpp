#include<iostream>
#include<vector>
#include<sstream>
using namespace std;

/*6409682884
Saksorn Sawatdeeraksa*/

void createSymmetricMatrix(vector<int> num,int n){
	int s = num.size(),temp=0;
	if(s==1){
		cout << num[0];
	}
	else if(s==3){
		cout << num[0] <<"\t" << num[1] <<"\n" 
		     << num[1] <<"\t" << num[2] ;
	}
	else if(s==6){
		cout << num[0] << "\t" << num[1] << "\t" << num[3] << "\n" 
	         << num[1] << "\t" << num[2] << "\t" << num[4] <<"\n"
			 << num[3] << "\t" << num[4] << "\t" << num[5];
	}
	else if(s==10){
		cout << num[0] << "\t" << num[1]<< "\t"<< num[3] << "\t"<< num[6]<<"\n" 
		     << num[1] << "\t" << num[2]<< "\t"<< num[4] << "\t"<< num[7]<<"\n"
			 << num[3] << "\t" << num[4]<< "\t"<< num[5] << "\t"<< num[8]<<"\n"
			 << num[6] << "\t" << num[7]<< "\t"<< num[8] << "\t"<< num[9];
	}
	else if(s==15){
		cout << num[0] << "\t"<< num[1] <<"\t"<<num[3] <<"\t"<< num[6] <<"\t"<<num[10]<<"\n" 
	         << num[1] << "\t"<< num[2] <<"\t"<<num[4] <<"\t"<< num[7] <<"\t"<<num[11]<<"\n"
			 << num[3] << "\t"<< num[4] <<"\t"<<num[5] <<"\t"<< num[8] <<"\t"<<num[12]<<"\n"
			 << num[6] << "\t"<< num[7] <<"\t"<<num[8] <<"\t"<< num[9] <<"\t"<<num[13]<<"\n"
			 << num[10]<< "\t"<< num[11]<<"\t"<<num[12]<<"\t"<< num[13]<<"\t"<<num[14];
	}
	else if(s==21){
		cout <<num[0] <<"\t" <<num[1] <<"\t"<<num[3] <<"\t"<<num[6] <<"\t"<<num[10]<<"\t"<<num[15]<<"\n" 
		     <<num[1] <<"\t" <<num[2] <<"\t"<<num[4] <<"\t"<<num[7] <<"\t"<<num[11]<<"\t"<<num[16]<<"\n" 
		     <<num[3] <<"\t" <<num[4] <<"\t"<<num[5] <<"\t"<<num[8] <<"\t"<<num[12]<<"\t"<<num[17]<<"\n"
		     <<num[6] <<"\t" <<num[7] <<"\t"<<num[8] <<"\t"<<num[9] <<"\t"<<num[13]<<"\t"<<num[18]<<"\n"
		     <<num[10]<<"\t" <<num[11]<<"\t"<<num[12]<<"\t"<<num[13]<<"\t"<<num[14]<<"\t"<<num[19]<<"\n"
		     <<num[15]<<"\t" <<num[16]<<"\t"<<num[17]<<"\t"<<num[18]<<"\t"<<num[19]<<"\t"<<num[20];
	}
	else if(s==29){
		cout <<num[0] <<"\t" <<num[1] <<"\t"<<num[3] <<"\t"<<num[6] <<"\t"<<num[10]<<"\t"<<num[15]<<"\t"<<num[21]<<"\n" 
		     <<num[1] <<"\t" <<num[2] <<"\t"<<num[4] <<"\t"<<num[7] <<"\t"<<num[11]<<"\t"<<num[16]<<"\t"<<num[22]<<"\n" 
		     <<num[3] <<"\t" <<num[4] <<"\t"<<num[5] <<"\t"<<num[8] <<"\t"<<num[12]<<"\t"<<num[17]<<"\t"<<num[23]<<"\n"
		     <<num[6] <<"\t" <<num[7] <<"\t"<<num[8] <<"\t"<<num[9] <<"\t"<<num[13]<<"\t"<<num[18]<<"\t"<<num[24]<<"\n"
		     <<num[10]<<"\t" <<num[11]<<"\t"<<num[12]<<"\t"<<num[13]<<"\t"<<num[14]<<"\t"<<num[19]<<"\t"<<num[25]<<"\n"
		     <<num[15]<<"\t" <<num[16]<<"\t"<<num[17]<<"\t"<<num[18]<<"\t"<<num[19]<<"\t"<<num[20]<<"\t"<<num[26]<<"\n"
			 <<num[21]<<"\t" <<num[22]<<"\t"<<num[23]<<"\t"<<num[24]<<"\t"<<num[25]<<"\t"<<num[26]<<"\t"<<num[28];
	}
	else if(s==37){
		cout <<num[0] <<"\t" <<num[1] <<"\t"<<num[3] <<"\t"<<num[6] <<"\t"<<num[10]<<"\t"<<num[15]<<"\t"<<num[21]<<"\t"<<num[29]<<"\n" 
		     <<num[1] <<"\t" <<num[2] <<"\t"<<num[4] <<"\t"<<num[7] <<"\t"<<num[11]<<"\t"<<num[16]<<"\t"<<num[22]<<"\t"<<num[30]<<"\n" 
		     <<num[3] <<"\t" <<num[4] <<"\t"<<num[5] <<"\t"<<num[8] <<"\t"<<num[12]<<"\t"<<num[17]<<"\t"<<num[23]<<"\t"<<num[31]<<"\n"
		     <<num[6] <<"\t" <<num[7] <<"\t"<<num[8] <<"\t"<<num[9] <<"\t"<<num[13]<<"\t"<<num[18]<<"\t"<<num[24]<<"\t"<<num[32]<<"\n"
		     <<num[10]<<"\t" <<num[11]<<"\t"<<num[12]<<"\t"<<num[13]<<"\t"<<num[14]<<"\t"<<num[19]<<"\t"<<num[25]<<"\t"<<num[33]<<"\n"
		     <<num[15]<<"\t" <<num[16]<<"\t"<<num[17]<<"\t"<<num[18]<<"\t"<<num[19]<<"\t"<<num[20]<<"\t"<<num[26]<<"\t"<<num[34]<<"\n"
			 <<num[21]<<"\t" <<num[22]<<"\t"<<num[23]<<"\t"<<num[24]<<"\t"<<num[25]<<"\t"<<num[26]<<"\t"<<num[28]<<"\t"<<num[35]<<"\n"
			 <<num[29]<<"\t" <<num[30]<<"\t"<<num[31]<<"\t"<<num[32]<<"\t"<<num[33]<<"\t"<<num[34]<<"\t"<<num[35]<<"\t"<<num[36];
	}
	else if(s==46){
		cout <<num[0] <<"\t" <<num[1] <<"\t"<<num[3] <<"\t"<<num[6] <<"\t"<<num[10]<<"\t"<<num[15]<<"\t"<<num[21]<<"\t"<<num[29]<<"\t"<<num[37]<<"\n" 
		     <<num[1] <<"\t" <<num[2] <<"\t"<<num[4] <<"\t"<<num[7] <<"\t"<<num[11]<<"\t"<<num[16]<<"\t"<<num[22]<<"\t"<<num[30]<<"\t"<<num[38]<<"\n" 
		     <<num[3] <<"\t" <<num[4] <<"\t"<<num[5] <<"\t"<<num[8] <<"\t"<<num[12]<<"\t"<<num[17]<<"\t"<<num[23]<<"\t"<<num[31]<<"\t"<<num[39]<<"\n"
		     <<num[6] <<"\t" <<num[7] <<"\t"<<num[8] <<"\t"<<num[9] <<"\t"<<num[13]<<"\t"<<num[18]<<"\t"<<num[24]<<"\t"<<num[32]<<"\t"<<num[40]<<"\n"
		     <<num[10]<<"\t" <<num[11]<<"\t"<<num[12]<<"\t"<<num[13]<<"\t"<<num[14]<<"\t"<<num[19]<<"\t"<<num[25]<<"\t"<<num[33]<<"\t"<<num[41]<<"\n"
		     <<num[15]<<"\t" <<num[16]<<"\t"<<num[17]<<"\t"<<num[18]<<"\t"<<num[19]<<"\t"<<num[20]<<"\t"<<num[26]<<"\t"<<num[34]<<"\t"<<num[42]<<"\n"
			 <<num[21]<<"\t" <<num[22]<<"\t"<<num[23]<<"\t"<<num[24]<<"\t"<<num[25]<<"\t"<<num[26]<<"\t"<<num[28]<<"\t"<<num[35]<<"\t"<<num[43]<<"\n"
			 <<num[29]<<"\t" <<num[30]<<"\t"<<num[31]<<"\t"<<num[32]<<"\t"<<num[33]<<"\t"<<num[34]<<"\t"<<num[35]<<"\t"<<num[36]<<"\t"<<num[44]<<"\n"
			 <<num[37]<<"\t" <<num[38]<<"\t"<<num[39]<<"\t"<<num[40]<<"\t"<<num[41]<<"\t"<<num[42]<<"\t"<<num[43]<<"\t"<<num[44]<<"\t"<<num[45];
	}
	else if(s==56){
		cout <<num[0] <<"\t" <<num[1] <<"\t"<<num[3] <<"\t"<<num[6] <<"\t"<<num[10]<<"\t"<<num[15]<<"\t"<<num[21]<<"\t"<<num[29]<<"\t"<<num[37]<<"\t"<<num[46]<<"\n" 
		     <<num[1] <<"\t" <<num[2] <<"\t"<<num[4] <<"\t"<<num[7] <<"\t"<<num[11]<<"\t"<<num[16]<<"\t"<<num[22]<<"\t"<<num[30]<<"\t"<<num[38]<<"\t"<<num[47]<<"\n" 
		     <<num[3] <<"\t" <<num[4] <<"\t"<<num[5] <<"\t"<<num[8] <<"\t"<<num[12]<<"\t"<<num[17]<<"\t"<<num[23]<<"\t"<<num[31]<<"\t"<<num[39]<<"\t"<<num[48]<<"\n"
		     <<num[6] <<"\t" <<num[7] <<"\t"<<num[8] <<"\t"<<num[9] <<"\t"<<num[13]<<"\t"<<num[18]<<"\t"<<num[24]<<"\t"<<num[32]<<"\t"<<num[40]<<"\t"<<num[49]<<"\n"
		     <<num[10]<<"\t" <<num[11]<<"\t"<<num[12]<<"\t"<<num[13]<<"\t"<<num[14]<<"\t"<<num[19]<<"\t"<<num[25]<<"\t"<<num[33]<<"\t"<<num[41]<<"\t"<<num[50]<<"\n"
		     <<num[15]<<"\t" <<num[16]<<"\t"<<num[17]<<"\t"<<num[18]<<"\t"<<num[19]<<"\t"<<num[20]<<"\t"<<num[26]<<"\t"<<num[34]<<"\t"<<num[42]<<"\t"<<num[51]<<"\n"
			 <<num[21]<<"\t" <<num[22]<<"\t"<<num[23]<<"\t"<<num[24]<<"\t"<<num[25]<<"\t"<<num[26]<<"\t"<<num[28]<<"\t"<<num[35]<<"\t"<<num[43]<<"\t"<<num[52]<<"\n"
			 <<num[29]<<"\t" <<num[30]<<"\t"<<num[31]<<"\t"<<num[32]<<"\t"<<num[33]<<"\t"<<num[34]<<"\t"<<num[35]<<"\t"<<num[36]<<"\t"<<num[44]<<"\t"<<num[53]<<"\n"
			 <<num[37]<<"\t" <<num[38]<<"\t"<<num[39]<<"\t"<<num[40]<<"\t"<<num[41]<<"\t"<<num[42]<<"\t"<<num[43]<<"\t"<<num[44]<<"\t"<<num[45]<<"\t"<<num[54]<<"\n"
			 <<num[46]<<"\t" <<num[47]<<"\t"<<num[48]<<"\t"<<num[49]<<"\t"<<num[50]<<"\t"<<num[51]<<"\t"<<num[52]<<"\t"<<num[53]<<"\t"<<num[54]<<"\t"<<num[55];
	}
	cout << endl <<endl<< "Bye!";
}

int main(){
	int N;
	cout << "Enter size of square matrix (between 1 to 10) ";
	cin >> N;
	if(N <= 10 && N >= 1){
	int *pointer = &N,count=0;
	string numin;
	vector<int> nums;
	while(count != *pointer+1) {
		int counterror=0;
		getline(cin, numin);
		if(count != *pointer)cout << "Row "<< count << " ("<<count+1<<" elements) : ";
		count++;
        stringstream TotalNum(numin);
        int n;
        while(TotalNum >> n && counterror<count-1){
		    nums.push_back(n);
			counterror++;
		}
    }
    cout << "Your input data (lower half) for the matrix" << endl;
    for(int i=0;i<(N*(N+1)/2);i++)cout << nums[i]<< " " ;
    cout << endl << "Print matrix"<< endl;
	createSymmetricMatrix(nums,N);
}
else cout << N <<" is invalid matrix size (size is between 1 to 10)!";
	return 0;
}
