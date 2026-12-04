// ===== 8022b800 FUN_8022b800 =====

void FUN_8022b800(undefined4 param_1,undefined4 param_2,undefined4 *param_3,uint *param_4)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  ushort uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_r31;
  longlong lVar8;
  uint local_28 [10];
  
  lVar8 = FUN_80255a08();
  iVar6 = (int)((ulonglong)lVar8 >> 0x20);
  puVar5 = (uint *)lVar8;
  uVar7 = 0;
  local_28[0] = 0;
  if (iVar6 == 3) {
    FUN_802306b0((byte *)puVar5,local_28);
  }
  else if (lVar8 < 0x300000000) {
    if (iVar6 == 1) {
      uVar7 = (uint)*(byte *)puVar5;
      unaff_r31 = DAT_805714d0;
      if (uVar7 != 0) {
        bVar2 = false;
        if (((0x80 < uVar7) && (uVar7 < 0xa0)) || ((0xdf < uVar7 && (uVar7 < 0xfd)))) {
          bVar2 = true;
        }
        if (bVar2) {
          bVar1 = *(byte *)((int)puVar5 + 1);
          bVar2 = false;
          if (((0x3f < bVar1) && (bVar1 < 0xfd)) && (bVar1 != 0x7f)) {
            bVar2 = true;
          }
          if (bVar2) {
            uVar7 = (uint)CONCAT11(*(byte *)puVar5,*(byte *)((int)puVar5 + 1));
          }
        }
      }
    }
    else if ((lVar8 < 0x100000000) && (-1 < lVar8)) {
      uVar7 = (uint)*(byte *)puVar5;
      unaff_r31 = DAT_805714d4;
    }
  }
  else if (iVar6 == 5) {
    local_28[0] = *puVar5;
  }
  else if (lVar8 < 0x500000000) {
    FUN_802307c0((ushort *)puVar5,local_28);
  }
  uVar3 = DAT_805714d4;
  if (local_28[0] != 0) {
    iVar6 = 0;
    uVar7 = FUN_80230830(local_28[0]);
    uVar7 = uVar7 & 0xff;
    unaff_r31 = uVar3;
    if ((uVar7 == 0) || ((DAT_805714cc != 0 && (local_28[0] < 0x80)))) {
      uVar4 = FUN_802308a8(local_28[0]);
      uVar7 = (uint)uVar4;
      if (uVar4 != 0) {
        iVar6 = 1;
        unaff_r31 = DAT_805714d0;
      }
    }
  }
  *param_3 = unaff_r31;
  uVar7 = FUN_8022af30(iVar6,uVar7);
  *param_4 = uVar7;
  FUN_80255a54();
  return;
}
