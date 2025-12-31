 (cd "$(git rev-parse --show-toplevel)" && git apply --3way <<'EOF' 
diff --git a/include/gpu_runner.hpp b/include/gpu_runner.hpp
new file mode 100644
index 0000000000000000000000000000000000000000..d77ecd6c7c5195f029d85432abf29c05de6533e3
--- /dev/null
+++ b/include/gpu_runner.hpp
@@ -0,0 +1,17 @@
+#pragma once
+
+#include <cstddef>
+#include <cstdint>
+#include <string>
+#include <vector>
+
+namespace gpu {
+struct MatchGPUResult {
+  std::vector<std::size_t> hit_indices;
+  std::vector<std::string> addresses;
+};
+
+MatchGPUResult scan_suffix(const std::uint8_t *pubkeys, std::size_t count,
+                           const std::string &suffix, bool force_cpu);
+}  // namespace gpu
+
 
EOF
)