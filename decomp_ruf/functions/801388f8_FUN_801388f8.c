// ===== 801388f8 FUN_801388f8 =====

int FUN_801388f8(int param_1)

{
  *(undefined **)(param_1 + 0x40) = &DAT_8036045c;
  FUN_800f82d0((undefined4 *)(param_1 + 4));
  *(undefined **)(param_1 + 0x40) = &DAT_80363b48;
  FUN_80119b14((undefined4 *)(param_1 + 0x44));
  FUN_801892cc((int *)(param_1 + 0x44c),1,3,3);
  *(undefined **)(param_1 + 0x474) = &DAT_80363b68;
  FUN_80163efc((undefined4 *)(param_1 + 0x47c));
  FUN_80255624(param_1 + 0x488,FUN_80139acc,FUN_80139b08,0x54,3);
  FUN_800f82d0((undefined4 *)(param_1 + 0x584));
  FUN_80190c4c(param_1 + 0x5c4);
  *(undefined4 *)(param_1 + 0x79c) = 0;
  return param_1;
}
