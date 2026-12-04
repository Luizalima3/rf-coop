// ===== 8032b32c FUN_8032b32c =====

double FUN_8032b32c(int param_1)

{
  float fVar1;
  ushort uVar2;
  
  uVar2 = *(ushort *)(*(int *)(*(int *)(param_1 + 200) + 0x24) + 0x9c) & 0x6000;
  if (uVar2 == 0x4000) {
    fVar1 = *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x38);
  }
  else {
    if (uVar2 < 0x4000) {
      if (uVar2 == 0x2000) {
        fVar1 = *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x3c);
        goto LAB_8032b39c;
      }
    }
    else if (uVar2 == 0x6000) {
      fVar1 = *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x38);
      goto LAB_8032b39c;
    }
    fVar1 = *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x3c);
  }
LAB_8032b39c:
  return (double)(fVar1 * *(float *)(*(int *)(param_1 + 200) + 0x5c));
}
