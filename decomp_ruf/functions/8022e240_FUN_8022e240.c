// ===== 8022e240 FUN_8022e240 =====

void FUN_8022e240(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint local_18 [3];
  
  iVar1 = DAT_804e0240;
  uVar7 = 0x40 - DAT_804e0240;
  iVar8 = (int)&DAT_804e0200 + DAT_804e0240;
  iVar4 = FUN_802641b0(0,1,-0x7fdd1dc0);
  if (iVar4 == 0) {
    DAT_804e024c = 0;
  }
  else {
    iVar4 = FUN_80263a1c(0,1,3);
    if (iVar4 == 0) {
      FUN_802642ac(0);
      DAT_804e024c = 0;
    }
    else {
      local_18[0] = iVar1 * 0x40 + 0x100U | 0xa0000000;
      uVar5 = FUN_80262fb4(0,local_18,4,1,0);
      uVar2 = countLeadingZeros(uVar5);
      uVar5 = FUN_802633cc(0);
      uVar3 = countLeadingZeros(uVar5);
      uVar5 = FUN_80263230(0,iVar8,uVar7,1);
      uVar7 = countLeadingZeros(uVar5);
      uVar6 = FUN_80263b4c(0);
      uVar6 = countLeadingZeros(uVar6);
      FUN_802642ac(0);
      uVar7 = countLeadingZeros((uVar2 | uVar3 | uVar7 | uVar6) >> 5);
      DAT_804e024c = uVar7 >> 5;
    }
  }
  if (DAT_804e024c != 0) {
    DAT_804e0240 = 0x40;
  }
  return;
}
