// ===== 8011d0cc FUN_8011d0cc =====

uint * FUN_8011d0cc(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  
  puVar5 = (uint *)(param_1 + 0x13c);
  iVar4 = 0;
  do {
    uVar1 = FUN_8011c87c((char *)puVar5);
    if (uVar1 != 0) break;
    iVar2 = FUN_8025beb0(puVar5,param_2);
    if (iVar2 == 0) {
      FUN_8011c82c((int)puVar5);
      break;
    }
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 0xe;
  } while (iVar4 < 0x20);
  if (iVar4 == 0x20) {
    puVar5 = (uint *)0x0;
  }
  else {
    DAT_80571d40 = param_1 + 4;
    piVar3 = FUN_8011d2a0(param_1,param_2);
    DAT_80571d40 = 0;
    if (piVar3 == (int *)0x0) {
      puVar5 = (uint *)0x0;
    }
    else {
      FUN_8011c890((int)puVar5,param_1,piVar3,(int)param_2);
    }
  }
  return puVar5;
}
