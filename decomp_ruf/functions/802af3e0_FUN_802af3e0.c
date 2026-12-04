// ===== 802af3e0 FUN_802af3e0 =====

void FUN_802af3e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,byte *param_11,undefined4 param_12,
                 undefined *param_13,uint param_14,uint param_15,uint param_16)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  byte *pbVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined2 local_28;
  undefined1 local_26;
  undefined1 local_25;
  byte local_24;
  
  uVar7 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  bVar1 = param_11[9];
  uVar6 = extraout_f1;
  puVar3 = FUN_802acd40(iVar2,(uint)*param_11);
  if (puVar3 != (undefined1 *)0x0) {
    local_28._0_1_ = (bVar1 & 4) != 0;
    if ((bVar1 & 8) != 0) {
      local_28._0_1_ = local_28._0_1_ | 2;
    }
    if ((bVar1 & 0x40) != 0) {
      local_28._0_1_ = local_28._0_1_ | 4;
    }
    if ((bVar1 & 0x80) != 0) {
      local_28._0_1_ = local_28._0_1_ | 8;
    }
    local_24 = bVar1 >> 1 & 1;
    if (param_11[10] == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (uint)param_11[0xb];
    }
    local_28._1_1_ = (undefined1)uVar4;
    local_26 = 0;
    local_25 = 1;
    if ((int)uVar7 == 0) {
      bVar1 = puVar3[0x69];
      if ((bVar1 & 8) != 0) {
        puVar3[0x69] = bVar1 & 0xf7;
        uVar6 = FUN_802b16fc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (int)puVar3,(uint)bVar1,uVar4,param_12,param_13,param_14,param_15,
                             param_16);
        FUN_802ac200(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(int *)(puVar3 + 0x6c),(uint)(byte)puVar3[0xd],&local_28,param_12,param_13,
                     param_14,param_15,param_16);
      }
    }
    else {
      pbVar5 = (byte *)&local_28;
      uVar6 = FUN_802b0360(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,
                           (uint)*param_11,0,pbVar5);
      if (*(char *)(*(int *)(puVar3 + 0x6c) + 0x72) != '\x02') {
        puVar3[99] = local_24;
        if ((uint)local_24 != (uint)(byte)puVar3[0x24]) {
          uVar4 = countLeadingZeros((uint)local_24);
          uVar6 = FUN_802ac72c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,
                               (uint)*param_11,(ushort *)(uVar4 >> 5 & 0xff),pbVar5,param_13,
                               param_14,param_15,param_16);
        }
      }
      FUN_802ac088(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,
                   (uint)*param_11,(byte *)&local_28,pbVar5,param_13,param_14,param_15,param_16);
    }
  }
  FUN_80255a58();
  return;
}
