// ===== 8029790c FUN_8029790c =====

void FUN_8029790c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  uVar6 = FUN_80255a0c();
  pbVar1 = (byte *)((ulonglong)uVar6 >> 0x20);
  puVar3 = (undefined4 *)0x0;
  if (2 < DAT_80540118) {
    FUN_8028cce4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                 s_BTM_ReadRemoteDeviceName__bd_add_80393db4,(uint)*pbVar1,(uint)pbVar1[1],
                 (uint)pbVar1[2],(uint)pbVar1[3],(uint)pbVar1[4],(uint)pbVar1[5],in_stack_ffffffe8);
  }
  uVar4 = 0;
  puVar5 = &DAT_8053f03c;
  do {
    if ((*(char *)((int)puVar5 + 0x1a) != '\0') &&
       (iVar2 = FUN_802592d8((int)puVar5 + 10,(int)pbVar1,6), iVar2 == 0)) goto LAB_802979b8;
    uVar4 = uVar4 + 1;
    puVar5 = puVar5 + 7;
  } while (uVar4 < 0xc);
  puVar5 = (undefined4 *)0x0;
LAB_802979b8:
  if (puVar5 != (undefined4 *)0x0) {
    puVar3 = puVar5 + 2;
  }
  FUN_802987ec(pbVar1,puVar3,1,0x28,(int)uVar6);
  FUN_80255a58();
  return;
}
