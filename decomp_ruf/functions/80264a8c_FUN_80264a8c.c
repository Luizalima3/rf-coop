// ===== 80264a8c FUN_80264a8c =====

uint FUN_80264a8c(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_18;
  uint local_14 [2];
  
  if (param_5 == 2) {
    local_14[0] = (uint)*(ushort *)param_4 << 0x18 | (*(ushort *)param_4 & 0xff00) << 8;
  }
  else if ((param_5 < 2) && (0 < param_5)) {
    local_14[0] = (uint)*(byte *)param_4 << 0x18;
  }
  else {
    uVar9 = *param_4;
    local_14[0] = uVar9 << 0x18 | (uVar9 & 0xff00) << 8 | uVar9 >> 0x18 | uVar9 >> 8 & 0xff00;
  }
  local_18 = param_3;
  uVar7 = FUN_802641b0(param_1,param_2,0);
  uVar9 = countLeadingZeros(uVar7);
  if (uVar9 >> 5 == 0) {
    uVar7 = FUN_80263a1c(param_1,param_2,4);
    uVar1 = countLeadingZeros(uVar7);
    if ((uVar9 | uVar1) >> 5 == 0) {
      uVar7 = FUN_80262fb4(param_1,&local_18,4,1,0);
      uVar2 = countLeadingZeros(uVar7);
      uVar7 = FUN_802633cc(param_1);
      uVar3 = countLeadingZeros(uVar7);
      uVar7 = FUN_80262fb4(param_1,local_14,4,1,0);
      uVar4 = countLeadingZeros(uVar7);
      uVar7 = FUN_802633cc(param_1);
      uVar5 = countLeadingZeros(uVar7);
      uVar8 = FUN_80263b4c(param_1);
      uVar8 = countLeadingZeros(uVar8);
      uVar7 = FUN_802642ac(param_1);
      uVar6 = countLeadingZeros(uVar7);
      uVar9 = countLeadingZeros((uVar9 | uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar8 | uVar6) >> 5
                               );
      uVar9 = uVar9 >> 5;
    }
    else {
      FUN_802642ac(param_1);
      uVar9 = 0;
    }
  }
  else {
    uVar9 = 0;
  }
  return uVar9;
}
