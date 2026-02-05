#include <stdio.h>

int main() {
    int i,j,k,n,m;
    int rs[30],p[30];
    int time[30];
    int fault=0,flag,count=0,index,least;
    
    printf("sneha\n");
    printf("LRU Page Replacement Algorithm\n\n");
    
    printf("Enter number of frames:");
    scanf("%d",&n);
    
    printf("Enter reference string(end with-1:");
    i=0;
    while(1){
        scanf("%d",&rs[i]);
        if(rs[i]==-1){
         break;
         i++;
        }
    }
    m=i;
    for(i=0;i<m;i++){
        p[i]=-1;
        time[i]=0;
    }
    for(i+0;i<m;i++){
        flag=0;
        count++;
        for(j=0;j<n;j++){
            if(p[j]==rs[i]){
                time[j]=count;
                flag=1;
                break;
            }
        }
        if(flag==0){
            fault++;
            for(j=0;j<n;j++){
                if(p[j]==-1){
                    p[j]=rs[i];
                    time[j]=count;
                    goto display;
                }
            }
            least =time[0];
            index=0;
            for(j=1;j<n;j++){
                if(time[j]<least){
                    least=time[j];
                    index=j;
                }
            }
            p[index]=rs[i];
            time[index]=count;
        }
    }
    display:
    printf("\nAfter accessing %d:\n",rs[i]);
    for(j=0;j<n;j++){
        printf("Frame %d:%d\n",j+1,p[j]);
    }
    printf("\nTotal Page Faults=%d\n",fault);
    
    
    return 0;
}