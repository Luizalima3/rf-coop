// ===== 8026cafc FUN_8026cafc =====

undefined4 FUN_8026cafc(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  iVar6 = 0;
  uVar7 = 0xffffffff;
  iVar5 = *(int *)(param_1 + 0x40);
  uVar3 = 0;
  uVar1 = countLeadingZeros(*(ushort *)(param_1 + 0x4e) & 1);
  while( true ) {
    uVar8 = uVar3;
    if (iVar5 == 0) break;
    uVar4 = *(uint *)(iVar5 + 4);
    uVar8 = ~(param_3 - 1U) & (uVar4 + iVar5 + 0x10) - param_2;
    if (((-1 < (int)(uVar8 - (iVar5 + 0x10))) && (uVar4 < uVar7)) &&
       ((iVar6 = iVar5, uVar1 >> 5 != 0 || (uVar3 = uVar8, uVar7 = uVar4, uVar4 == param_2))))
    break;
    iVar5 = *(int *)(iVar5 + 8);
  }
  if (iVar6 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8026c81c(param_1 + 0x3c,iVar6,uVar8,param_2,1);
  }
  return uVar2;
}
