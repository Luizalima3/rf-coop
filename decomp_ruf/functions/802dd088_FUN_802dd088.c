// ===== 802dd088 FUN_802dd088 =====

void FUN_802dd088(int param_1)

{
  int iVar1;
  double dVar2;
  
  dVar2 = FUN_802dce74(param_1);
  iVar1 = FUN_802558e4((double)(DAT_80348b48 * (float)((double)*(float *)(param_1 + 0x24) * dVar2)))
  ;
  *(int *)(*(int *)(param_1 + 4) + 0xce) = iVar1;
  *(uint *)(*(int *)(param_1 + 4) + 0x1c) = *(uint *)(*(int *)(param_1 + 4) + 0x1c) | 0x20000;
  return;
}
