// ===== 80184dac FUN_80184dac =====

void FUN_80184dac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar5;
  uint *puVar6;
  int iVar7;
  undefined8 uVar8;
  char acStack_38 [8];
  uint local_30 [4];
  uint local_20;
  uint local_1c;
  
  iVar7 = *(int *)(DAT_80571398 + 0x38);
  FUN_801c1440(iVar7,(ushort *)(*(int *)(param_9 + 0x44) + 0xbc),1);
  FUN_801c13d4(iVar7);
  iVar7 = *(int *)(DAT_80571398 + 0x38);
  FUN_801c1440(iVar7,(ushort *)(*(int *)(param_9 + 0x38) + 0xbc),2);
  FUN_801c13d4(iVar7);
  iVar7 = *(int *)(DAT_80571398 + 0x38);
  FUN_801c1440(iVar7,(ushort *)(*(int *)(param_9 + 0x34) + 0xbc),3);
  FUN_801c13d4(iVar7);
  iVar7 = *(int *)(DAT_80571398 + 0x38);
  FUN_801c1440(iVar7,(ushort *)(*(int *)(param_9 + 0x3c) + 0xbc),4);
  FUN_801c13d4(iVar7);
  iVar7 = *(int *)(DAT_80571398 + 0x38);
  FUN_801c1440(iVar7,(ushort *)(*(int *)(param_9 + 0x40) + 0xbc),5);
  FUN_801c13d4(iVar7);
  iVar7 = *(int *)(DAT_80571398 + 0x38);
  FUN_801c1440(iVar7,(ushort *)(*(int *)(param_9 + 0x48) + 0xbc),0);
  FUN_801c13d4(iVar7);
  iVar7 = *(int *)(param_9 + 0x44);
  puVar6 = local_30;
  iVar5 = 0;
  uVar4 = (uint)*(ushort *)(*(int *)(param_9 + 0x38) + 0xbc);
  uVar3 = (uint)*(ushort *)(*(int *)(param_9 + 0x34) + 0xbc);
  local_30[1] = (uint)*(ushort *)(iVar7 + 0xbc);
  local_30[2] = uVar4;
  local_30[3] = uVar3;
  local_20 = (uint)*(ushort *)(*(int *)(param_9 + 0x3c) + 0xbc);
  local_1c = (uint)*(ushort *)(*(int *)(param_9 + 0x40) + 0xbc);
  local_30[0] = (uint)*(ushort *)(*(int *)(param_9 + 0x48) + 0xbc);
  do {
    uVar2 = 8;
    uVar8 = FUN_800f8734(*puVar6,acStack_38,8);
    iVar1 = FUN_8010341c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int *)(param_9 + 0x50),s_Txt_pEquip_8033a92b,uVar2,uVar3,uVar4,iVar7,
                         in_r9,in_r10);
    FUN_802e4518(iVar1,(int)acStack_38);
    iVar5 = iVar5 + 1;
    param_9 = param_9 + 0x70;
    puVar6 = puVar6 + 1;
  } while (iVar5 < 6);
  return;
}
