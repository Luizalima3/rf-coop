// ===== 8022e378 FUN_8022e378 =====

void FUN_8022e378(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined2 *puVar8;
  ushort uVar9;
  ulonglong uVar10;
  undefined4 local_18 [4];
  
  DAT_804e0244 = 0;
  DAT_804e0248 = 0;
  FUN_8022770c(0x804e0200,0x40);
  iVar5 = FUN_802641b0(0,1,0);
  if (iVar5 == 0) {
    DAT_804e024c = 0;
  }
  else {
    iVar5 = FUN_80263a1c(0,1,3);
    if (iVar5 == 0) {
      FUN_802642ac(0);
      DAT_804e024c = 0;
    }
    else {
      local_18[0] = 0x20000100;
      uVar6 = FUN_80262fb4(0,local_18,4,1,0);
      uVar1 = countLeadingZeros(uVar6);
      uVar6 = FUN_802633cc(0);
      uVar2 = countLeadingZeros(uVar6);
      uVar6 = FUN_802632d4(0,&DAT_804e0200,0x40,0,0);
      uVar3 = countLeadingZeros(uVar6);
      uVar6 = FUN_802633cc(0);
      uVar4 = countLeadingZeros(uVar6);
      uVar7 = FUN_80263b4c(0);
      uVar7 = countLeadingZeros(uVar7);
      FUN_802642ac(0);
      uVar1 = countLeadingZeros((uVar1 | uVar2 | uVar3 | uVar4 | uVar7) >> 5);
      DAT_804e024c = uVar1 >> 5;
    }
  }
  DAT_804e0240 = 0x40;
  uVar10 = FUN_8022c2b0();
  if (DAT_804e0248 == 0) {
    puVar8 = &DAT_804e0214;
    DAT_804e0248 = 1;
    DAT_804e0244 = (int)(uVar10 >> 0x20);
  }
  else {
    FUN_8022c2d8();
    puVar8 = (undefined2 *)0x0;
  }
  uVar9 = puVar8[0x14];
  FUN_8022e578(0,0x14);
  if (((uVar9 & 0x7c00) == 0x5000) || ((uVar9 & 0xc0) == 0xc0)) {
    uVar9 = 0;
  }
  uVar10 = FUN_8022c2b0();
  if (DAT_804e0248 == 0) {
    puVar8 = &DAT_804e0214;
    DAT_804e0248 = 1;
    DAT_804e0244 = (int)(uVar10 >> 0x20);
  }
  else {
    FUN_8022c2d8();
    puVar8 = (undefined2 *)0x0;
  }
  if (uVar9 == puVar8[0x14]) {
    FUN_8022e578(0,0x14);
  }
  else {
    puVar8[0x14] = uVar9;
    FUN_8022e578(1,0x14);
  }
  return;
}
