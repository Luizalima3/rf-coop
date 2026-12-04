// ===== 800cf350 FUN_800cf350 =====

undefined4 FUN_800cf350(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  puVar4 = DAT_804b14d4;
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    piVar2 = (int *)puVar4[2];
    puVar4 = puVar3;
    if ((piVar2[3] != 0) && (iVar1 = (**(code **)(*piVar2 + 0x10))(piVar2), iVar1 != 0)) {
      uVar5 = 1;
      (**(code **)(*piVar2 + 0x14))(piVar2);
    }
  }
  return uVar5;
}
