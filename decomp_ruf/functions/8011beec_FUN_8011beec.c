// ===== 8011beec FUN_8011beec =====

undefined4 FUN_8011beec(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = FUN_8011ba70();
  iVar4 = *(int *)(param_1 + 0x4c);
  if (iVar4 < iVar1) {
    piVar5 = &DAT_803628e8;
    for (iVar3 = 0; iVar3 < DAT_80570800; iVar3 = iVar3 + 1) {
      iVar2 = FUN_8011ba50(*piVar5,0);
      iVar2 = FUN_8011baf4(iVar2,iVar4,iVar1);
      if (iVar2 != 0) {
        return 1;
      }
      piVar5 = piVar5 + 1;
    }
  }
  return 0;
}
