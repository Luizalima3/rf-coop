// ===== 80154f74 FUN_80154f74 =====

void FUN_80154f74(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *local_28;
  undefined4 local_24;
  
  iVar5 = param_2[0x6f];
  puVar4 = DAT_8046ad74;
  local_28 = param_2;
  local_24 = param_4;
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    piVar2 = (int *)puVar4[2];
    puVar4 = puVar3;
    if (((piVar2 != param_2) && (iVar1 = (**(code **)(*piVar2 + 0x13c))(piVar2), iVar1 != 0)) &&
       ((param_3 == 0 || ((param_3 == 1 && (iVar5 == piVar2[0x6f])))))) {
      FUN_80154f5c(param_1,piVar2,&local_28);
    }
  }
  return;
}
