// ===== 80265e14 FUN_80265e14 =====

void FUN_80265e14(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  longlong *plVar6;
  longlong lVar7;
  
  uVar1 = FUN_80255a0c();
  FUN_8022c2b0();
  iVar4 = (&DAT_8038f2f8)[uVar1];
  puVar5 = &DAT_8038f2f8 + uVar1;
  plVar6 = (longlong *)(&DAT_80500b90 + uVar1 * 8);
  lVar7 = FUN_802302bc();
  uVar3 = (uint)lVar7 - *(uint *)(&DAT_80500b94 + uVar1 * 8);
  uVar2 = (int)((ulonglong)lVar7 >> 0x20) -
          ((uint)((uint)lVar7 < *(uint *)(&DAT_80500b94 + uVar1 * 8)) + *(int *)plVar6);
  if ((DAT_8038f2e4 & 0x80 >> (uVar1 & 0x3f)) == 0) {
    if (((uint)((DAT_800000f8 / 4000) * 0x32 < uVar3) + (uVar2 ^ 0x80000000) < 0x80000001) &&
       (iVar4 != 8)) {
      FUN_8022c2d8();
      goto LAB_80265fb0;
    }
    if ((uint)((DAT_800000f8 / 4000) * 0x4b < uVar3) + (uVar2 ^ 0x80000000) < 0x80000001) {
      *puVar5 = 0x80;
    }
    else {
      *puVar5 = 0x80;
    }
  }
  else {
    if (iVar4 != 8) {
      lVar7 = FUN_802302bc();
      *plVar6 = lVar7;
      FUN_8022c2d8();
      goto LAB_80265fb0;
    }
    *puVar5 = 0x80;
  }
  lVar7 = FUN_802302bc();
  *plVar6 = lVar7;
  FUN_802659f8(uVar1,&DAT_80571a08,1,puVar5,3,0x80265b64,0,
               ((uint)((ulonglong)(DAT_800000f8 >> 2) * 0x431bde83 >> 0x29) & 0x7fffc0) +
               (DAT_800000f8 >> 2) / 0x1e848 >> 3);
  FUN_8022c2d8();
LAB_80265fb0:
  FUN_80255a58();
  return;
}
