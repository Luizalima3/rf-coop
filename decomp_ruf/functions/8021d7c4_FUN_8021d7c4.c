// ===== 8021d7c4 FUN_8021d7c4 =====

int FUN_8021d7c4(int param_1)

{
  *(undefined **)(param_1 + 0x40) = &DAT_8036045c;
  FUN_800f82d0((undefined4 *)(param_1 + 4));
  *(undefined **)(param_1 + 0x40) = &DAT_803789b0;
  FUN_80119b14((undefined4 *)(param_1 + 0x44));
  FUN_800f82d0((undefined4 *)(param_1 + 0x44c));
  FUN_801892cc((int *)(param_1 + 0x48c),8,4,0x20);
  *(undefined **)(param_1 + 0x4b4) = &DAT_803789e8;
  FUN_80255624(param_1 + 0x4b8,FUN_8021d8d8,FUN_8021d90c,0x5c,0x20);
  FUN_801892cc((int *)(param_1 + 0x1040),4,3,0xc);
  *(undefined **)(param_1 + 0x1068) = &DAT_803789d0;
  FUN_80255624(param_1 + 0x106c,FUN_8021d968,FUN_8021d99c,0x5c,0xc);
  FUN_80163efc((undefined4 *)(param_1 + 0x14c4));
  FUN_80255624(param_1 + 0x14d0,FUN_8021dae0,FUN_8021db14,0x58,3);
  return param_1;
}
