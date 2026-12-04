// ===== 8014d71c FUN_8014d71c =====

undefined4 FUN_8014d71c(int param_1)

{
  float fVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20);
  *(int *)(param_1 + 0x20) = iVar2 + -1;
  if (iVar2 == 0) {
    FUN_8014d2d8(*(int *)(param_1 + 0x1c),1);
    iVar2 = *(int *)(param_1 + 0x1c);
    FUN_8030647c((int *)(*(int *)(iVar2 + 4) + 0xc),(int *)(iVar2 + 0x48));
    fVar1 = *(float *)(iVar2 + 0x4c) + FLOAT_805746f4;
    *(float *)(iVar2 + 0x4c) = fVar1;
    FUN_8014d22c((double)fVar1,iVar2);
    iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x48);
    if (iVar2 != 0) {
      FUN_802f643c(iVar2,0);
    }
    FUN_8014d664(*(int **)(param_1 + 0x1c));
  }
  return 1;
}
