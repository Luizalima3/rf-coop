// ===== 8014c070 FUN_8014c070 =====

/* WARNING: Removing unreachable block (ram,0x8014c138) */
/* WARNING: Removing unreachable block (ram,0x8014c080) */

void FUN_8014c070(double param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  local_34 = (**(code **)(**(int **)(param_2 + 4) + 0x19c))();
  iVar1 = FUN_801496bc(&local_34);
  if (iVar1 != -1) {
    local_38 = FUN_801496bc(&local_34);
    iVar3 = 0;
    for (iVar1 = 0; iVar1 < *(int *)(param_2 + 0xc); iVar1 = iVar1 + 1) {
      dVar4 = FUN_80149df0(&local_38,iVar1);
      *(float *)(*(int *)(param_2 + 8) + iVar3 + 0x20) = (float)(param_1 * dVar4);
      FUN_80149dbc(&local_30,&local_38,iVar1);
      iVar2 = *(int *)(param_2 + 8) + iVar3;
      iVar3 = iVar3 + 0xf0;
      *(undefined4 *)(iVar2 + 8) = local_30;
      *(undefined4 *)(iVar2 + 0xc) = local_2c;
      *(undefined4 *)(iVar2 + 0x10) = local_28;
    }
  }
  return;
}
