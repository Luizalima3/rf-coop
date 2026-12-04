// ===== 80164cb8 FUN_80164cb8 =====

void FUN_80164cb8(int *param_1)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  float local_18;
  float local_14;
  float local_10;
  
  piVar1 = (int *)param_1[0x47];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,5);
  }
  if ((param_1[0x4c] == -1) && (param_1[0x4b] != -1)) {
    pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_18 = *pfVar2;
    local_14 = pfVar2[1];
    local_10 = pfVar2[2];
    iVar3 = FUN_8010a85c(-0x7fb46260,param_1[0x4b],&local_18);
    param_1[0x4c] = iVar3;
  }
  return;
}
