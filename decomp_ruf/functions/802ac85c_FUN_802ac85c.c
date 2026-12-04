// ===== 802ac85c FUN_802ac85c =====

void FUN_802ac85c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,ushort *param_11,undefined4 param_12,
                 undefined *param_13,uint param_14,uint param_15,uint param_16)

{
  int iVar1;
  ushort *puVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  undefined4 in_stack_ffffffe8;
  
  iVar1 = FUN_80255a08();
  uVar3 = extraout_f1;
  if (*(int *)(iVar1 + 0x28) != 0) {
    do {
      if ((((*(char *)(iVar1 + 0x24) != '\0') || (*(int *)(iVar1 + 0x6c) == 0)) ||
          (*(char *)(*(int *)(iVar1 + 0x6c) + 0x71) == '\0')) ||
         (puVar2 = (ushort *)FUN_8028a9f8((int *)(iVar1 + 0x18)), puVar2 == (ushort *)0x0)) break;
      if (3 < DAT_8054161c) {
        uVar3 = FUN_8028cc54(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                             s_Sending_RFCOMM_DataReq_80396e8c,param_11,param_12,param_13,param_14,
                             param_15,param_16,in_stack_ffffffe8);
      }
      *(uint *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) - (uint)puVar2[1];
      uVar3 = FUN_802afccc(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int *)(iVar1 + 0x6c),(uint)*(byte *)(iVar1 + 0xd),puVar2,param_12,
                           param_13,param_14,param_15,param_16);
      param_11 = puVar2;
    } while (*(int *)(iVar1 + 0x28) != 0);
    FUN_802ace1c(iVar1);
  }
  FUN_80255a54();
  return;
}
