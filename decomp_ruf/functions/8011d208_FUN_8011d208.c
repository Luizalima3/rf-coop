// ===== 8011d208 FUN_8011d208 =====

uint * FUN_8011d208(int param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == (uint *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    puVar1 = (uint *)(param_1 + 0x13c);
    iVar4 = 0;
    do {
      uVar2 = FUN_8011c87c((char *)puVar1);
      if (uVar2 == 0) {
        iVar3 = FUN_8025beb0(puVar1,param_2);
        if (iVar3 == 0) break;
        puVar1 = puVar1 + 0xe;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x20);
    if (iVar4 == 0x20) {
      puVar1 = (uint *)0x0;
    }
  }
  return puVar1;
}
