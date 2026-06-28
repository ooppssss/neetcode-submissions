class Solution {
public:
    void heapify(vector<int>& arr, vector<int>& s, int n, int i){
        int largest = i;
        int l = 2*i+1;
        int r = 2*i+2;

        if(l < n && arr[l] > arr[largest]){
            largest = l;
        }

        if(r<n && arr[r] > arr[largest]){
            largest = r;
        }

        if(largest != i){
            swap(arr[i], arr[largest]);
            swap(s[i], s[largest]);

            heapify(arr, s, n, largest);
        }
    }

    void heapSort(vector<int>& arr, vector<int>& s){
        int n = arr.size();

        for(int i=n/2-1; i>=0; i--){
            heapify(arr, s, n, i);
        }

        for(int i=n-1; i>0; i--){
            swap(arr[0], arr[i]);
            swap(s[0], s[i]);
            heapify(arr, s, i, 0);
        }
    }

    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        heapSort(position, speed);

        int size = position.size();
        stack<double> stk;
        int ans=0;
        for(int i=size-1; i>=0; i--){
            double time = (double)(target-position[i])/speed[i];
            if(stk.empty()){
                stk.push(time);
            }
            else if(stk.top() < time){
                stk.pop();
                stk.push(time);
                ans++;
            }
        }
        ans++;
        return ans;
    }
};
