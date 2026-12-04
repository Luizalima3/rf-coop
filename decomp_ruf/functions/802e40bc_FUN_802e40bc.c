// ===== 802e40bc FUN_802e40bc =====

void FUN_802e40bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,char *param_11,char *param_12,int param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined1 uStack00000000;
  undefined4 in_stack_ffffffe8;
  
  uVar9 = FUN_80255a08();
  uVar5 = (undefined4)uVar9;
  pcVar4 = param_11;
  pcVar6 = param_12;
  iVar7 = param_13;
  uVar8 = extraout_f1;
  uVar10 = FUN_8022c2b0();
  uVar3 = (undefined4)uVar10;
  FUN_8022eff0();
  FUN_8023d8d0(0);
  FUN_8023d914(0);
  uVar8 = FUN_802e4010(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)&uStack00000000,uVar3,pcVar4,pcVar6,iVar7,param_14,param_15,
                       param_16);
  if (DAT_80571d30 == 0) {
    uVar8 = FUN_80228554(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s__s__d_Panic__8039cc20,(int)((ulonglong)uVar9 >> 0x20),uVar5,pcVar6,iVar7,
                         param_14,param_15,param_16,in_stack_ffffffe8);
    thunk_FUN_8025b740(param_11,param_12);
    FUN_80228554(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570f10,
                 param_12,uVar5,pcVar6,iVar7,param_14,param_15,param_16,in_stack_ffffffe8);
  }
  else {
    FUN_802e3ea4();
    FUN_802e3ea4();
    iVar7 = DAT_80571d30;
    uVar1 = *(ushort *)(DAT_80571d30 + 0x20);
    iVar2 = FUN_802e3f0c(DAT_80571d30);
    iVar2 = iVar2 - (uint)uVar1;
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    *(int *)(iVar7 + 0x18) = iVar2;
    *(undefined1 *)(DAT_80571d30 + 0x22) = 1;
  }
  if (param_13 != 0) {
    FUN_802250a8();
  }
  FUN_80255a54();
  return;
}
