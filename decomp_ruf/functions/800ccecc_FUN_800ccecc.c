// ===== 800ccecc FUN_800ccecc =====

void FUN_800ccecc(int param_1,ushort *param_2)

{
  float fVar1;
  int iVar2;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  iVar2 = FUN_800ccd6c(param_1,param_2,(float *)(param_1 + 0x30));
  if (iVar2 == 0) {
    iVar2 = FUN_800cce20(param_1,(int)param_2,(uint)&local_18);
    if (iVar2 == 0) {
      FUN_800cc540(param_1,(int)param_2);
    }
    else {
      iVar2 = FUN_800cd5b8(param_1);
      if (iVar2 != 0) {
        *(undefined1 *)(param_1 + 0x24) = local_18;
        *(undefined1 *)(param_1 + 0x25) = local_17;
        *(undefined1 *)(param_1 + 0x26) = local_16;
        *(undefined1 *)(param_1 + 0x27) = local_15;
      }
    }
  }
  else {
    fVar1 = *(float *)(param_1 + 0x30);
    if (fVar1 <= *(float *)(param_1 + 0x44)) {
      fVar1 = *(float *)(param_1 + 0x44);
    }
    *(float *)(param_1 + 0x44) = fVar1;
  }
  return;
}
