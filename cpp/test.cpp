#include "repo_health.hpp"
#include <cassert>
#include <vector>
int main() {
  using namespace repo_health;
  Checks empty=audit_names(std::vector<std::string>());
  assert(!empty.healthy() && !empty.readme && !empty.gitignore && !empty.license);
  Checks good=audit_names(std::vector<std::string>{"README.md",".gitignore","LICENSE"});
  assert(good.healthy());
  Checks alt=audit_names(std::vector<std::string>{"README.rst","LICENCE.txt"});
  assert(alt.readme && alt.license && !alt.gitignore);
  Checks partial=audit_names(std::vector<std::string>{"readme.md",".gitignore"});
  assert(!partial.readme && partial.gitignore); // exact, case-sensitive names mirror the Python directory-entry check
  return 0;
}
