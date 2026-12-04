// ===== 8018e064 FUN_8018e064 =====

undefined4 FUN_8018e064(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  int local_28;
  undefined4 local_24;
  undefined *local_20;
  
  FUN_801a0d34(param_1);
  puVar6 = param_1 + 0x87;
  puVar5 = param_1 + 0x32;
  iVar4 = 0;
  puVar7 = param_1;
  do {
    uVar3 = puVar7[1];
    iVar1 = FUN_80190050(param_1,uVar3);
    if ((iVar1 != 0) && ((int)uVar3 < (int)param_1[0x92])) {
      FUN_80004338((uint)puVar6,param_1[0x91] + uVar3 * 10,10);
    }
    FUN_80157e6c((int *)puVar5);
    iVar4 = iVar4 + 1;
    puVar6 = (uint *)((int)puVar6 + 10);
    puVar5 = puVar5 + 0x15;
    puVar7 = puVar7 + 1;
  } while (iVar4 < 4);
  uVar3 = FUN_800a7934(9);
  param_1[0x140] = uVar3;
  FUN_8018ece4();
  param_1[0x86] =
       (int)(*(uint *)(DAT_804863d8 + 0x9c) << 4 | *(uint *)(DAT_804863d8 + 0x9c) >> 0x1c) >> 0x1f;
  FUN_8011f6bc(&DAT_804b9e80,1);
  uVar2 = FUN_8010a628(-0x7fb46260);
  local_28 = DAT_8036ff44;
  local_24 = DAT_8036ff48;
  local_20 = PTR_FUN_8036ff4c;
  FUN_8018efdc((int)param_1,&local_28,uVar2);
  return 1;
}
