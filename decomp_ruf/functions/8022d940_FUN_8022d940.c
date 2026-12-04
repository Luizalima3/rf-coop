// ===== 8022d940 FUN_8022d940 =====

uint FUN_8022d940(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  uVar5 = 0;
  iVar3 = 0;
  puVar6 = DAT_80571500;
  while ((puVar6 != (undefined4 *)0x0 && ((uVar5 == 0 || (iVar3 == puVar6[1]))))) {
    uVar4 = (*(code *)*puVar6)(param_1,param_2);
    uVar2 = countLeadingZeros(uVar4);
    piVar1 = puVar6 + 1;
    puVar6 = (undefined4 *)puVar6[2];
    uVar5 = uVar5 | uVar2 >> 5;
    iVar3 = *piVar1;
  }
  uVar4 = FUN_8022e858();
  uVar2 = countLeadingZeros(uVar4);
  uVar5 = countLeadingZeros(uVar5 | uVar2 >> 5);
  return uVar5 >> 5;
}
