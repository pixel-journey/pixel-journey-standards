// Minimal contract fixture for reusable-antelope-contract-compile.yml.
// Not a deployment. Account name sample is a placeholder.

#include <eosio/eosio.hpp>

using namespace eosio;

CONTRACT sample : public contract {
 public:
  using contract::contract;

  ACTION hi(name user) {
    require_auth(user);
  }
};
