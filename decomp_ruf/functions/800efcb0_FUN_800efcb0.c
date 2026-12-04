// ===== 800efcb0 FUN_800efcb0 =====

undefined4 FUN_800efcb0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  do {
    piVar2 = (int *)FUN_802de9f0((undefined4 *)&DAT_804b8960,(int)piVar2);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2);
  } while (iVar1 == 0);
  return 1;
}
