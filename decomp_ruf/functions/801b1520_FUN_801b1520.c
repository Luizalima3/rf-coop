// ===== 801b1520 FUN_801b1520 =====

bool FUN_801b1520(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  uint uVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  int local_18;
  undefined4 local_14;
  undefined *local_10;
  
  fVar2 = FLOAT_80575b94;
  fVar1 = FLOAT_80575b90;
  uVar8 = 0;
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
  param_9[0x179] = -1;
  param_9[0x17a] = -1;
  iVar9 = DAT_8033caa4;
  iVar10 = DAT_8033caa0;
  param_9[0x11] = DAT_8033caa0;
  param_9[0x12] = iVar9;
  iVar9 = DAT_8033caa8;
  param_9[0x13] = DAT_8033caa8;
  param_9[0x1f] = 0;
  param_9[0x1c3] = 0;
  param_9[0x1c4] = 5;
  param_9[0x1c7] = 0;
  param_9[0x1c8] = 5;
  param_9[0x1c5] = 0;
  param_9[0x1c6] = 2;
  param_9[0x1cb] = 0;
  param_9[0x1cc] = (int)fVar1;
  param_9[0x1cd] = (int)fVar2;
  param_9[0x1ce] = (int)fVar1;
  param_9[0x1ca] = 0;
  param_9[0x1c9] = 0;
  param_9[0x1bb] = 300;
  param_9[0x1bc] = 0;
  param_9[0x1bd] = 10;
  param_9[0x1be] = 10;
  param_9[0x1bf] = 0x96;
  param_9[0x1c0] = 0x96;
  param_9[0x1c1] = -1;
  param_9[0x1c2] = -1;
  param_9[0xc] = 1;
  DAT_8057118c = DAT_8057118c & 0xffffffdf;
  puVar3 = (undefined4 *)FUN_80097da4();
  uVar4 = FUN_800a3168(*puVar3,0x36);
  param_9[0xd] = uVar4;
  puVar3 = (undefined4 *)FUN_80097da4();
  FUN_800a31c0(*puVar3,0x36,0);
  uVar4 = countLeadingZeros(DAT_80571100 + -1);
  param_9[0xb] = uVar4 >> 5;
  (**(code **)(*param_9 + 0x1c))(param_9);
  puVar3 = &DAT_80372418;
  local_18 = DAT_80372418;
  local_14 = DAT_8037241c;
  local_10 = PTR_FUN_80372420;
  uVar6 = DAT_8037241c;
  iVar7 = DAT_80372418;
  uVar11 = FUN_801b2610((int)param_9,&local_18);
  bVar5 = FUN_800a6d5c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x39,uVar6,
                       iVar7,puVar3,uVar8,iVar9,iVar10);
  return bVar5;
}
