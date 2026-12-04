// ===== 800a25e4 FUN_800a25e4 =====

void FUN_800a25e4(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < *(int *)(param_1 + 0xc)) {
    iVar1 = *(int *)(param_1 + 4) + param_2 * 0xe4;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
  }
  if (*(int *)(iVar1 + 0x48) != 0) {
    *(float *)(iVar1 + 0x24) = FLOAT_80572ad0;
    FUN_8007020c(iVar1);
    FUN_8006ff00(iVar1);
  }
  return;
}
