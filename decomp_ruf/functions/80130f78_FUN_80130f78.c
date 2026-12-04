// ===== 80130f78 FUN_80130f78 =====

void FUN_80130f78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStackY_2c [4];
  undefined4 uVar5;
  undefined2 uVar6;
  char acStack_20 [16];
  
  iVar3 = 0;
  *(undefined4 *)(param_9 + 0x50) = param_10;
  uVar5 = 0;
  for (iVar2 = 0; iVar2 < *(int *)(param_9 + 0x54); iVar2 = iVar2 + 1) {
    uVar4 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)acStack_20,s_Txt_bName__02d_8033a0d5,iVar2,param_12,param_13,param_14,
                         param_15,param_16,uVar5);
    uVar6 = (undefined2)uVar5;
    piVar1 = (int *)thunk_FUN_801032a4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                       ,&DAT_80571250,*(int *)(param_9 + 0x30),acStack_20,param_12,
                                       param_13,param_14,param_15,param_16);
    param_12 = *(int *)(param_9 + 0x50);
    uVar5 = CONCAT22(*(undefined2 *)(param_12 + iVar3),uVar6);
    param_1 = FUN_80004338(*piVar1 + 0xcd,(uint)(auStackY_2c + 4),8);
    iVar3 = iVar3 + 2;
  }
  return;
}
