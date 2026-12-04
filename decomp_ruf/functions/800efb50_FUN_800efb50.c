// ===== 800efb50 FUN_800efb50 =====

int FUN_800efb50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  do {
    piVar2 = (int *)FUN_802de9f0((undefined4 *)&DAT_804b8960,(int)piVar2);
    if (piVar2 == (int *)0x0) {
      return 2;
    }
    iVar1 = (**(code **)(*piVar2 + 8))(piVar2,param_1,param_2,param_3);
  } while (iVar1 == 2);
  return iVar1;
}
