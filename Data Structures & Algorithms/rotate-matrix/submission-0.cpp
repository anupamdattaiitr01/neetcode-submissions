class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int c;
        int arr[4],ar[4];

        for(int i=0;i<ceil(n/2.0);i++){
            for(int j=0;j<n/2;j++){
                arr[0]=i,ar[0]=j;
                ar[1]=j,arr[1]=(n-1-i);
                arr[2]=(n-1-i),ar[2]=(n-1-j);
                ar[3]=(n-1-j),arr[3]=i;
                c=matrix[arr[0]][ar[0]];
                matrix[arr[0]][ar[0]]=matrix[ar[3]][arr[3]];
                matrix[ar[3]][arr[3]]=matrix[arr[2]][ar[2]];
                matrix[arr[2]][ar[2]]=matrix[ar[1]][arr[1]];
                matrix[ar[1]][arr[1]]=c;
            }
        }
    }
};
