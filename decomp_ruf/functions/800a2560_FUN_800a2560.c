// ===== 800a2560 FUN_800a2560 =====

void FUN_800a2560(double param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_3 < param_2[3]) {
    iVar2 = param_2[1] + param_3 * 0xe4;
  }
  else {
    iVar2 = param_2[1];
  }
  if (*(int *)(iVar2 + 0x48) == 0) {
    *(float *)(iVar2 + 0x24) = (float)param_1;
    puVar1 = (undefined4 *)(param_2[2] + param_3 * 0x14);
    FUN_80070170(iVar2,*(int *)(*param_2 + 0x70),(char *)*puVar1,puVar1 + 1);
    FUN_8006ff58(iVar2);
  }
  return;
}
