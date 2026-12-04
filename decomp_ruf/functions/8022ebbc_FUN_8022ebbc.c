// ===== 8022ebbc FUN_8022ebbc =====

uint FUN_8022ebbc(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 local_18;
  undefined4 local_14 [4];
  
  local_18 = 0;
  iVar4 = FUN_802641b0(0,1,0);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    iVar4 = FUN_80263a1c(0,1,3);
    if (iVar4 == 0) {
      FUN_802642ac(0);
      uVar5 = 0;
    }
    else {
      local_14[0] = 0xa1000800;
      uVar6 = FUN_80262fb4(0,local_14,4,1,0);
      uVar5 = countLeadingZeros(uVar6);
      uVar6 = FUN_802633cc(0);
      uVar1 = countLeadingZeros(uVar6);
      uVar6 = FUN_80262fb4(0,&local_18,4,1,0);
      uVar2 = countLeadingZeros(uVar6);
      uVar6 = FUN_802633cc(0);
      uVar3 = countLeadingZeros(uVar6);
      uVar7 = FUN_80263b4c(0);
      uVar7 = countLeadingZeros(uVar7);
      FUN_802642ac(0);
      uVar5 = countLeadingZeros((uVar5 | uVar1 | uVar2 | uVar3 | uVar7) >> 5);
      uVar5 = uVar5 >> 5;
    }
  }
  return uVar5;
}
