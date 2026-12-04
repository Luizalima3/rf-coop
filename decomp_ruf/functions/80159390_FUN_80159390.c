// ===== 80159390 FUN_80159390 =====

void FUN_80159390(int param_1,int param_2)

{
  int iVar1;
  double dVar2;
  
  if (-1 < (int)(*(uint *)(param_1 + 0x34) << 1 | *(uint *)(param_1 + 0x34) >> 0x1f)) {
    dVar2 = FUN_80159240(*(int *)(param_1 + 0x10));
    *(float *)(param_1 + 0x1c) = (float)dVar2;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x18);
    }
    FUN_801590e4(param_1);
    iVar1 = FUN_8015934c();
    *(short *)(param_1 + 0x2a) = (short)iVar1 - (short)(iVar1 << 1);
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 0x40000000;
  }
  return;
}
