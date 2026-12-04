// ===== 80123a00 FUN_80123a00 =====

int FUN_80123a00(int param_1)

{
  *(undefined **)(param_1 + 1000) = &DAT_803631c0;
  FUN_800f82d0((undefined4 *)(param_1 + 0x1c));
  FUN_80163efc((undefined4 *)(param_1 + 0x58));
  FUN_80255624(param_1 + 0x78,FUN_80123a78,FUN_80123aac,0x58,10);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  return param_1;
}
