//锟斤拷锟斤拷 a[i] ,锟斤拷max(a[i]+a[j])*(j-i)=f(i,j) 


#include <bits/stdc++.h>
using namespace std;
const int N=10000005;
int n,a[N],m,b[N],topl,topr,bl[N];//best l to i =bl[i],b[i] 锟斤拷锟斤拷锟斤拷锟斤拷 
int rub[N]={0};
void del(){
	m=0;
	fill(rub,rub+n+1,0);
	int mx=INT_MIN;
	for(int i=1;i<=n;i++){
		if(a[i]<=mx) rub[i]++;
		else mx=a[i];
	}
	mx=INT_MIN;
	for(int i=n;i>=1;i--){
		if(a[i]<=mx) rub[i]++;
		else mx=a[i];
	}
	mx=INT_MIN;
	for(int i=1;i<=n;i++){
		if(rub[i]!=2){
			b[++m]=a[i];
			if(b[m]>mx){
				topl=m;
				mx=b[m];
			}
			if(b[m]==mx){
				topr=m;
			}
	    }
		else{
		    b[++m]=0;		    
		}
	}
	for(int i=1;i<=topr;i++){
		if(b[i]==0){
			b[i]=b[i-1];
		}
	}
	for(int i=n;i>topr;i--){
		if(b[i]==0){
			b[i]=b[i+1];
		}
	}	
//	for(int i=1;i<=m;i++){
//		cout<<b[i]<<" ";
//	}
	return;
	
}
int f(int i,int j){
	return (b[i]+b[j])*(j-i);
}
int find(int i,int l,int r){//锟斤拷[l,r]锟斤拷锟揭碉拷 f(i,j)锟斤拷锟斤拷j 
    int mx=INT_MIN,mj;
	for(int j=l;j<=r;j++){
		if(mx<f(i,j)){
			mx=f(i,j);
			mj=j;
		}
	}
	return mj;
}
void dfs(int il,int ir,int jl,int jr){
 	if(il>=ir-1) return ;
	if(il==ir-2){
		bl[il+1]=find(il+1,jl,jr);
		return ;
	}
	int mid=(il+ir)>>1;
	bl[mid]=find(mid,jl,jr);
	dfs(il,mid,bl[il],bl[mid]);
	dfs(mid,ir,bl[mid],bl[ir]);
	return ;
}
int main1(){
	
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	del();
	bl[1]=find(1,topr,m);
	bl[topl]=find(topl,topr,m);//=find(topl,dl[1],m)
	dfs(1,topl,topr,m);
	int mi,mj,mx=INT_MIN;
	for(int i=1;i<=topl;i++){
		if(f(i,bl[i])>mx){
			mx=f(i,bl[i]);
			mi=i;
			mj=bl[i];
		}
		
	}
//	cout<<endl<<mx<<" i="<<mi<<" j="<<mj<<" "<<endl;
//	cout<<bl[2]<<endl;
    cout<<mx<<endl;
	return 0;
}
int main(){
	freopen("1.in","r",stdin);
	freopen("1.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		main1(); 
	}
	return 0;
}
