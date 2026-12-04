// ===== 801aec40 FUN_801aec40 =====

void FUN_801aec40(int param_1,int param_2)

{
  undefined4 uVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_80575b04;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_2 + 0xd34) = 0;
  FUN_801b1194(dVar2,1);
  FUN_801b1248();
  if (*(int *)(param_1 + 0x238) != 0) {
    FUN_80070068(param_1 + 0x1f0);
  }
  *(undefined4 *)(param_1 + 0xc) = 4;
  FUN_801c35dc(param_2,0x24c0);
  uVar1 = FUN_8010a75c(-0x7fb46260,0x24be);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  return;
}
