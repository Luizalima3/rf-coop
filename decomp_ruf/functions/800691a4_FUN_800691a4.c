// ===== 800691a4 FUN_800691a4 =====

void FUN_800691a4(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_800f31d8(param_1,param_1 + param_3 * 0xac + 0x29c,param_2,param_4,param_5);
  if (iVar1 != 0) {
    (&DAT_80499166)[param_3 * 2] = (short)param_2;
    (&DAT_80499169)[param_3 * 4] = (char)param_4;
    (&DAT_80499168)[param_3 * 4] = 1;
    FUN_800817c0();
    FUN_8008178c();
  }
  return;
}
