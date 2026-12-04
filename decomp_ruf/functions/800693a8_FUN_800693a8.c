// ===== 800693a8 FUN_800693a8 =====

undefined4 FUN_800693a8(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_3 == 0) && (iVar1 = FUN_800c35b0(param_1), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    FUN_800817c0();
    *(undefined4 *)(param_1 + 0xa08) = 0x21;
    *(undefined4 *)(param_1 + 0xa0c) = 0x21;
    *(undefined4 *)(param_1 + 0xa10) = 0x21;
    *(undefined4 *)(param_1 + 0xa14) = 0;
    (**(code **)(*(int *)(param_1 + param_2 * 0x1a0 + 0x54c) + 0x18))();
    (&DAT_8049915e)[param_2 * 2] = 0x2e8;
    uVar2 = 1;
    (&DAT_80499161)[param_2 * 4] = 1;
    (&DAT_80499160)[param_2 * 4] = 1;
  }
  return uVar2;
}
