// ===== 80213bb8 FUN_80213bb8 =====

void FUN_80213bb8(char *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_18 [20];
  
  if ((*param_1 != '\0') && (iVar1 = FUN_800a7488(), *(int *)(param_1 + 8) == iVar1)) {
    local_18[0] = 0;
    FUN_80212b5c((int)param_1,9,(float *)(param_1 + 0x18),local_18);
    piVar2 = (int *)FUN_800a4500(9);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x24))((double)*(float *)(param_1 + 0x24));
    }
  }
  return;
}
