// ===== 80138e6c FUN_80138e6c =====

void FUN_80138e6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 uVar1;
  undefined4 extraout_r4_02;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  if (*(int *)(param_9 + 0x7a0) == 4) {
    uVar4 = 0xffffff;
    uVar2 = 0;
    uVar3 = 0xff;
    uVar7 = FUN_80044e78(0,0,0,0xff,0xffffff);
    uVar1 = extraout_r4;
  }
  else {
    uVar4 = 0xffffff;
    uVar2 = 0xff;
    uVar3 = 0xff;
    uVar7 = FUN_80044e78(0xff,0xff,0xff,0xff,0xffffff);
    uVar1 = extraout_r4_00;
  }
  uVar7 = FUN_80139a04(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44c
                       ,uVar1,uVar2,uVar3,uVar4,in_r8,in_r9,in_r10);
  iVar6 = param_9 + 0x488;
  iVar5 = 0;
  uVar1 = extraout_r4_01;
  do {
    uVar7 = FUN_80139e04(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar6,uVar1,
                         uVar2,uVar3,uVar4,in_r8,in_r9,in_r10);
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0x54;
    uVar1 = extraout_r4_02;
  } while (iVar5 < 3);
  FUN_8019124c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x5c4,
               extraout_r4_02,uVar2,uVar3,uVar4,in_r8,in_r9,in_r10);
  FUN_800fe9bc(*(int **)(param_9 + 0x794));
  return;
}
