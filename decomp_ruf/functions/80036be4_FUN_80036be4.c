// ===== 80036be4 FUN_80036be4 =====

int FUN_80036be4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar7;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar8;
  int aiStack_48 [13];
  int local_14;
  
  iVar1 = FUN_802348dc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    uVar7 = local_14 + 0x1fU & 0xffffffe0;
    iVar1 = FUN_80040cd8(0,uVar7,0x4e4f5320,s_DIRTABLE_8034f620);
    piVar4 = (int *)0x0;
    uVar5 = 0;
    uVar6 = 2;
    uVar8 = FUN_80234db8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         aiStack_48,iVar1,uVar7,0,0,2,in_r9,in_r10);
    uVar8 = FUN_8003ce24(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)((ulonglong)uVar8 >> 0x20),(int)uVar8,uVar7,piVar4,uVar5,uVar6,in_r9,
                         in_r10);
    while( true ) {
      uVar8 = FUN_8003cdc0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1);
      uVar3 = extraout_r4;
      iVar2 = thunk_FUN_802390f4(aiStack_48);
      if (iVar2 == 0) break;
      uVar8 = FUN_8003ce24(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,uVar3
                           ,uVar7,piVar4,uVar5,uVar6,in_r9,in_r10);
    }
    FUN_80234b88(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_48);
    FUN_80036828(iVar1);
  }
  return iVar1;
}
