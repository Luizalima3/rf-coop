// ===== 802536e4 FUN_802536e4 =====

void FUN_802536e4(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_80576c88;
  iVar2 = DAT_80576c88 + param_1 * 4;
  *(uint *)(iVar2 + 0x1c0) =
       (param_3 & 3) << 2 | param_2 & 3 | *(uint *)(iVar2 + 0x1c0) & 0xfffffff0;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar2 + 0x1c0);
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}
