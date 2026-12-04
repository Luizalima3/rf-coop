// ===== 800fa058 FUN_800fa058 =====

void FUN_800fa058(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  ushort *puVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_800f8388((undefined4 *)(param_9 + 4));
  uVar4 = FUN_80119f2c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x44),extraout_r4,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  uVar4 = FUN_8014b3c0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44c
                       ,extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  thunk_FUN_801ebec0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80103074(-0x7fa8edb0);
  FUN_80100404((int *)&DAT_804b9d30);
  iVar1 = DAT_804863d8;
  iVar2 = *(int *)(DAT_80571398 + 0x38);
  if ((((uint)*(ushort *)(iVar2 + 4) != *(uint *)(DAT_804863d8 + 0x5c0)) ||
      (*(char *)(iVar2 + 7) != *(char *)(DAT_804863d8 + 0x5c4))) ||
     (*(char *)(iVar2 + 6) != *(char *)(DAT_804863d8 + 0x5c5))) {
    FUN_80067950(DAT_804863d8,(undefined2 *)(iVar2 + 4),0,3);
  }
  iVar2 = *(int *)(iVar1 + 0xa48);
  puVar3 = *(ushort **)(DAT_80571398 + 0x38);
  if (iVar2 == 0) {
    if (*puVar3 != 0x2e8) {
      FUN_80067950(iVar1,puVar3,1,3);
    }
  }
  else if ((((uint)*puVar3 != *(uint *)(iVar2 + 0x74)) ||
           (*(char *)((int)puVar3 + 3) != *(char *)(iVar2 + 0x78))) ||
          (*(char *)(puVar3 + 1) != *(char *)(iVar2 + 0x79))) {
    FUN_80067950(iVar1,puVar3,1,3);
  }
  FUN_80067950(iVar1,(undefined2 *)(*(int *)(DAT_80571398 + 0x38) + 8),2,3);
  FUN_80067950(iVar1,(undefined2 *)(*(int *)(DAT_80571398 + 0x38) + 0xc),3,3);
  FUN_80067950(iVar1,(undefined2 *)(*(int *)(DAT_80571398 + 0x38) + 0x10),4,3);
  FUN_80067950(iVar1,(undefined2 *)(*(int *)(DAT_80571398 + 0x38) + 0x14),5,3);
  return;
}
