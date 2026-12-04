// ===== 800690f0 FUN_800690f0 =====

void FUN_800690f0(int param_1,int param_2)

{
  FUN_800817c0();
  (**(code **)(*(int *)(param_1 + param_2 * 0xac + 0x29c) + 0x18))();
  (&DAT_80499166)[param_2 * 2] = 0x2e8;
  (&DAT_80499169)[param_2 * 4] = 1;
  (&DAT_80499168)[param_2 * 4] = 1;
  return;
}
