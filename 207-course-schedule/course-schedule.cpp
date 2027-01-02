
class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        // Step 1: Create an adjacency list to store the graph
        vector<vector<int>> adj(numCourses);

        // Store the number of prerequisites for each course
        vector<int> indegree(numCourses, 0);


        // Step 2: Build the graph using prerequisite pairs
        for (auto p : prerequisites) {

            int course = p[0];  // Course we want to take
            int pre = p[1];     // Course that must be completed first

            // Create an edge from prerequisite to course
            adj[pre].push_back(course);

            // Increase the prerequisite count of this course
            indegree[course]++;
        }


        // Step 3: Create a queue for BFS
        queue<int> q;

        // Find all courses that have no prerequisites
        for (int i = 0; i < numCourses; i++) {

            // If indegree is 0, we can take this course immediately
            if (indegree[i] == 0) {

                // Add the course to the queue
                q.push(i);
            }
        }


        // Step 4: Count how many courses we successfully complete
        int count = 0;


        // Step 5: Start BFS while the queue is not empty
        while (!q.empty()) {

            // Get the first course from the queue
            int node = q.front();

            // Remove that course from the queue
            q.pop();

            // Mark this course as completed
            count++;


            // Step 6: Visit all courses that depend on this course
            for (int neighbor : adj[node]) {

                // One prerequisite has now been completed
                // So decrease the indegree of the neighboring course
                indegree[neighbor]--;

                // If no prerequisites are remaining,
                // this course is ready to be completed
                if (indegree[neighbor] == 0) {

                    // Add the ready course to the queue
                    q.push(neighbor);
                }
            }
        }


        // Step 7: Check whether all courses were completed
        // If count equals numCourses, return true
        // Otherwise, a cycle exists, so return false
        return count == numCourses;
    }
};
