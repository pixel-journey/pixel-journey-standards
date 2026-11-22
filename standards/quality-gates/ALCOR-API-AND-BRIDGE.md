# Alcor API v3, the bridge, and where the labs already live

Verified against [docs.alcor.exchange/api](https://docs.alcor.exchange/api) on 2026-11-22. This file does not add a new repository. The labs already exist.

## What the official docs say

- Read hosts are per chain: `https://wax.alcor.exchange/api/`, `https://eos.alcor.exchange/api/`, `https://telos.alcor.exchange/api/`, `https://proton.alcor.exchange/api/`. `https://alcor.exchange/api/...` redirects to WAX. Call the chain host directly.
- v2 error bodies are plain text. v3 error bodies are `{"error":"<message>"}`.
- The aggregator feed is v3: `https://api.alcor.exchange/v3/feed` (pairs, tickers). It covers WAX, XPR, Vaulta (EOS), and Telos. A currency id looks like `wax:tlm-alien.worlds`.
- Order-book contracts differ by chain: WAX `alcordexmain`, EOS `eostokensdex`, Telos `eostokensdex`, XPR `alcor`. AMM is `swap.alcor` on those chains. Legacy AMM `alcorammswap` still holds old liquidity on WAX and Telos.
- Standard USDT on WAX from the bridge is `USDT@wrap.alcor`. `USDT@usdt.alcor` is the legacy IBC token. They are not the same contract.

## What our public labs actually lock

| Lab | Locked rule | What it is not |
| --- | --- | --- |
| [px-alcor-bridge-memo-and-credit-rules](https://github.com/pixel-journey/px-alcor-bridge-memo-and-credit-rules) | Memo charset, credit only from `bridge.alcor`, Telos `\|` cutoff, wrap vs legacy USDT | Not a live deposit-address client |
| [wax-alcor-pool-migration-tracker](https://github.com/pixel-journey/wax-alcor-pool-migration-tracker) | Moved share in basis points | Does not read a v2 or v3 pool |
| [wax-alcor-orderbook-depth-radar](https://github.com/pixel-journey/wax-alcor-orderbook-depth-radar) | Size above and below a mid, mid excluded | Not a v3 depth snapshot |
| [wax-lp-impermanent-loss-heat-map](https://github.com/pixel-journey/wax-lp-impermanent-loss-heat-map) | Full-range IL in integer bps | Not concentrated liquidity and not an Alcor read |

New market-data code should prefer the v3 feed and the chain host. It should not assume `alcordexmain` exists on EOS or XPR.

## Chain scope

`orng.wax` is a WAX RNG contract. Do not document it as an EOS, Telos, or XPR feature. Permission trees, `eosio.token` push transfers, and AtomicAssets-shaped collections are shared Antelope ideas, with different contract accounts per chain. Say which chain a fixture uses.

## Primary sources

- [Alcor API](https://docs.alcor.exchange/api)
- [Alcor market feed v3](https://docs.alcor.exchange/api/feed)
- [Alcor contracts](https://docs.alcor.exchange/developers-api)
- [USDT on WAX](https://docs.alcor.exchange/alcor-usdt-proxy)
- [WharfKit skill](https://github.com/wharfkit/skill)
- [AtomicAssets contract](https://github.com/pinknetworkx/atomicassets-contract)
