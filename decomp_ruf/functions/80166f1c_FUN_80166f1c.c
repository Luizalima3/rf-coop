// ===== 80166f1c FUN_80166f1c =====

void FUN_80166f1c(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 0xb) && (bVar3 = FUN_800b2fe8(param_2), bVar3 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_800b5248((double)FLOAT_80574bd4,param_2,0xc,0,1,0,0);
  }
  iVar2 = *(int *)(param_1 + 8) + 1;
  *(int *)(param_1 + 8) = iVar2;
  if (0x3b < iVar2) {
    *(undefined4 *)(param_2 + 0xed4) = 0;
    FUN_800b31a0(param_2,0x26);
  }
  return;
}
