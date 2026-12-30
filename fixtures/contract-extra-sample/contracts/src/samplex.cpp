// Fixture for extra_include_dirs and extra_cdt_flags. Not a deployment.
#include <eosio/eosio.hpp>
#include "shared_fixture.hpp"

using namespace eosio;

CONTRACT samplex : public contract {
 public:
  using contract::contract;

  ACTION hi(name user) {
    require_auth(user);
    stats_t stats(get_self(), get_self().value);
    auto itr = stats.find(0);
    if (itr == stats.end()) {
      stats.emplace(get_self(), [&](auto& row) { row.id = FIXTURE_ID; });
    }
  }

 private:
  struct [[eosio::table]] stat {
    uint64_t id;
    uint64_t primary_key() const { return id; }
  };
  using stats_t = multi_index<"stats"_n, stat>;
};
