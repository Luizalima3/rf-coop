// ===== 8026ca20 FUN_8026ca20 =====

undefined4 FUN_8026ca20(int param_1,uint param_2,int param_3)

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
  uVar8 = 0xffffffff;
  uVar7 = 0;
  iVar5 = *(int *)(param_1 + 0x3c);
  uVar1 = countLeadingZeros(*(ushort *)(param_1 + 0x4e) & 1);
  for (; uVar3 = uVar7, iVar5 != 0; iVar5 = *(int *)(iVar5 + 0xc)) {
    uVar4 = *(uint *)(iVar5 + 4);
    uVar3 = ~(param_3 - 1U) & (param_3 + iVar5 + 0x10) - 1U;
    if (((param_2 + (uVar3 - (iVar5 + 0x10)) <= uVar4) && (uVar4 < uVar8)) &&
       ((iVar6 = iVar5, uVar1 >> 5 != 0 || (uVar7 = uVar3, uVar8 = uVar4, uVar4 == param_2))))
    break;
  }
  if (iVar6 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8026c81c((int *)(param_1 + 0x3c),iVar6,uVar3,param_2,0);
  }
  return uVar2;
}
