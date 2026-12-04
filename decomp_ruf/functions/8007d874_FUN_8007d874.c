// ===== 8007d874 FUN_8007d874 =====

/* WARNING: Removing unreachable block (ram,0x8007da10) */
/* WARNING: Removing unreachable block (ram,0x8007d884) */

void FUN_8007d874(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  double in_f31;
  double dVar6;
  double in_ps31_1;
  undefined8 uVar7;
  float local_38 [2];
  undefined4 local_30;
  uint uStack_2c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar7 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  FUN_8007dabc(iVar1);
  uVar3 = (uint)DAT_80499099 + DAT_8049e140;
  if ((int)uVar3 < 1) {
    uVar3 = 0;
  }
  if (0x3e6 < (int)uVar3) {
    uVar3 = 999;
  }
  if ((int)uVar3 < 0) {
    uVar3 = 0;
  }
  *(undefined4 *)(iVar1 + 0x19c) = 0;
  uVar4 = 0x1a;
  if ((DAT_8049e1a1 & 1) != 0) {
    uVar4 = 0x10001a;
  }
  if ((DAT_8049e1a1 & 2) != 0) {
    uVar4 = uVar4 | 0x200000;
  }
  if ((DAT_8049e1a1 & 4) != 0) {
    uVar4 = uVar4 | 0x400000;
  }
  if ((DAT_8049e1a1 & 8) != 0) {
    uVar4 = uVar4 | 0x800000;
  }
  dVar6 = DOUBLE_80572858;
  iVar2 = FUN_800bef64((int)uVar7,0,(undefined4 *)(iVar1 + 400),local_38);
  if (iVar2 != 0) {
    uStack_2c = uVar3 & 0xffff ^ 0x80000000;
    local_30 = 0x43300000;
    FUN_8006e674((double)local_38[0],(double)(float)((double)CONCAT44(0x43300000,uStack_2c) - dVar6)
                 ,iVar1 + 0xac,0,param_3,DAT_804863d8,6,uVar4);
    *(int *)(iVar1 + 0x19c) = *(int *)(iVar1 + 0x19c) + 1;
  }
  iVar2 = 0;
  iVar5 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(iVar1 + 0x19c); uVar3 = uVar3 + 1) {
    FUN_80070108(iVar1 + iVar2 + 0xac,*(int *)(iVar1 + 0x70),0,(undefined4 *)(iVar1 + iVar5 + 400));
    iVar2 = iVar2 + 0xe4;
    iVar5 = iVar5 + 0xc;
  }
  FUN_80255a54();
  return;
}
