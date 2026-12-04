// ===== 8012a504 FUN_8012a504 =====

int FUN_8012a504(int param_1)

{
  *(undefined **)(param_1 + 0x40) = &DAT_8036045c;
  FUN_800f82d0((undefined4 *)(param_1 + 4));
  *(undefined **)(param_1 + 0x40) = &DAT_803634a8;
  FUN_800f82d0((undefined4 *)(param_1 + 0x44));
  FUN_80163efc((undefined4 *)(param_1 + 0x88));
  FUN_801f0da4(param_1 + 0x94);
  FUN_80255624(param_1 + 0xe4,FUN_801e6108,FUN_801e6158,0x74,2);
  FUN_80255624(param_1 + 0x1cc,&LAB_8020eeec,FUN_8020ef0c,0x38,6);
  return param_1;
}
