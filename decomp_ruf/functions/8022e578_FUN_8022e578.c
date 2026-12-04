// ===== 8022e578 FUN_8022e578 =====

/* WARNING: Removing unreachable block (ram,0x8022e69c) */
/* WARNING: Removing unreachable block (ram,0x8022e6a0) */

uint FUN_8022e578(int param_1,uint param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  int iVar12;
  uint local_18 [3];
  
  if (param_1 != 0) {
    if (param_2 == 0) {
      if (2 < ((byte)DAT_804e0212 & 3)) {
        DAT_804e0212._1_1_ = (byte)DAT_804e0212 & 0xfc;
      }
      puVar10 = &DAT_804e020c;
      DAT_804e0202 = 0;
      DAT_804e0200 = 0;
      iVar5 = 1;
      do {
        uVar4 = *puVar10;
        puVar1 = puVar10 + 1;
        puVar2 = puVar10 + 2;
        DAT_804e0200 = DAT_804e0200 + *puVar10 + puVar10[1] + puVar10[2] + puVar10[3];
        puVar3 = puVar10 + 3;
        puVar10 = puVar10 + 4;
        DAT_804e0202 = DAT_804e0202 + ~uVar4 + ~*puVar1 + ~*puVar2 + ~*puVar3;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (param_2 < DAT_804e0240) {
      DAT_804e0240 = param_2;
    }
    uVar6 = DAT_804e0240;
    if ((DAT_804e0240 < 0x15) &&
       (((DAT_804e023c & 0x7c00) == 0x5000 || ((DAT_804e023c & 0xc0) == 0xc0)))) {
      DAT_804e023c = 0;
    }
    uVar11 = 0x40 - DAT_804e0240;
    iVar12 = (int)&DAT_804e0200 + DAT_804e0240;
    iVar5 = FUN_802641b0(0,1,-0x7fdd1dc0);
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
        local_18[0] = uVar6 * 0x40 + 0x100 | 0xa0000000;
        uVar8 = FUN_80262fb4(0,local_18,4,1,0);
        uVar6 = countLeadingZeros(uVar8);
        uVar8 = FUN_802633cc(0);
        uVar7 = countLeadingZeros(uVar8);
        uVar8 = FUN_80263230(0,iVar12,uVar11,1);
        uVar11 = countLeadingZeros(uVar8);
        uVar9 = FUN_80263b4c(0);
        uVar9 = countLeadingZeros(uVar9);
        FUN_802642ac(0);
        uVar6 = countLeadingZeros((uVar6 | uVar7 | uVar11 | uVar9) >> 5);
        DAT_804e024c = uVar6 >> 5;
      }
    }
    if (DAT_804e024c != 0) {
      DAT_804e0240 = 0x40;
    }
  }
  DAT_804e0248 = 0;
  FUN_8022c2d8();
  return DAT_804e024c;
}
