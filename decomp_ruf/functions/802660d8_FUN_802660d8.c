// ===== 802660d8 FUN_802660d8 =====

void FUN_802660d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  ulonglong uVar5;
  undefined4 in_stack_ffffffe8;
  
  if (0xb < param_9) {
    param_9 = 0xb;
  }
  uVar5 = FUN_8022c2b0();
  uVar3 = (undefined4)uVar5;
  DAT_80571a10 = param_9;
  iVar2 = FUN_8023f4ac();
  if (iVar2 == 2) {
LAB_80266140:
    puVar4 = &DAT_8038f308;
  }
  else {
    if (iVar2 < 2) {
      if (iVar2 == 0) goto LAB_80266140;
      if (-1 < iVar2) {
        puVar4 = (undefined2 *)0x8038f338;
        goto LAB_80266164;
      }
    }
    else if (iVar2 == 5) goto LAB_80266140;
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_SISetSamplingRate__unknown_TV_fo_8038f368,uVar3,param_11,param_12,param_13,
                 param_14,param_15,param_16,in_stack_ffffffe8);
    param_9 = 0;
    puVar4 = &DAT_8038f308;
  }
LAB_80266164:
  uVar1 = DAT_cc00206c;
  FUN_802656f8(((uVar1 & 1) + 1) * (uint)(ushort)puVar4[param_9 * 2],
               (uint)*(byte *)(puVar4 + param_9 * 2 + 1));
  FUN_8022c2d8();
  return;
}
