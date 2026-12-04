// ===== 802dcfec FUN_802dcfec =====

void FUN_802dcfec(int param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  
  dVar3 = FUN_802dce74(param_1);
  iVar1 = FUN_802558e4((double)(DAT_80348b48 * (float)((double)*(float *)(param_1 + 0x24) * dVar3)))
  ;
  *(undefined2 *)(*(int *)(param_1 + 4) + 0x30) = 1;
  iVar2 = *(int *)(param_1 + 4);
  *(short *)(iVar2 + 0xce) = (short)((uint)iVar1 >> 0x10);
  *(short *)(iVar2 + 0xd0) = (short)iVar1;
  *(undefined2 *)(iVar2 + 0xd2) = 0;
  *(undefined2 *)(iVar2 + 0xd4) = 0;
  *(undefined2 *)(iVar2 + 0xd6) = 0;
  *(undefined2 *)(iVar2 + 0xd8) = 0;
  *(undefined2 *)(iVar2 + 0xda) = 0;
  *(uint *)(*(int *)(param_1 + 4) + 0x1c) = *(uint *)(*(int *)(param_1 + 4) + 0x1c) & 0xfffdffff;
  *(uint *)(*(int *)(param_1 + 4) + 0x1c) = *(uint *)(*(int *)(param_1 + 4) + 0x1c) | 0x10001;
  return;
}
