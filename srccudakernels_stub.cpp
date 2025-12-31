 (cd "$(git rev-parse --show-toplevel)" && git apply --3way <<'EOF' 
diff --git a/src/cuda/kernels_stub.cpp b/src/cuda/kernels_stub.cpp
new file mode 100644
index 0000000000000000000000000000000000000000..b6929f87d0147a22cb57560cb313db93b0439d35
--- /dev/null
+++ b/src/cuda/kernels_stub.cpp
@@ -0,0 +1,15 @@
+#include "gpu_runner.hpp"
+
+#include <algorithm>
+#include <string>
+#include <vector>
+
+namespace gpu {
+MatchGPUResult scan_suffix(const std::uint8_t *pubkeys, std::size_t count,
+                           const std::string &suffix, bool /*force_cpu*/) {
+  // Pure CPU fallback: hashing performed elsewhere; this only reports no hits.
+  // The caller will fall back to CPU hashing when GPU support is unavailable.
+  return MatchGPUResult{std::vector<std::size_t>{}, std::vector<std::string>{}};
+}
+}  // namespace gpu
+
 
EOF
)