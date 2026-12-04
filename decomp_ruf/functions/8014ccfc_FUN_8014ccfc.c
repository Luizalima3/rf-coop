// ===== 8014ccfc FUN_8014ccfc =====

void FUN_8014ccfc(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_8014bd5c(param_1,param_2);
  if (*(int *)(iVar1 + 0x48) != 0) {
    *(float *)(iVar1 + 0x24) = FLOAT_805746e0;
    FUN_8007020c(iVar1);
    if (param_3 == 0) {
      FUN_8006ff00(iVar1);
    }
    else {
      FUN_80070068(iVar1);
    }
    *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) | *(uint *)(param_1 + 0x7c) ^ 1 << param_2
    ;
  }
  return;
}
