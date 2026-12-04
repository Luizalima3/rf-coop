// ===== 8012281c FUN_8012281c =====

bool FUN_8012281c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar5;
  
  uVar3 = 0;
  iVar4 = *(int *)(param_9 + 0x1c);
  iVar1 = FUN_800fe848(*(int *)(iVar4 + 0x44c),&DAT_80339cd1,(char *)0x0);
  uVar5 = FUN_8014b36c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c) + 0x5c8,*(int *)(param_9 + 0x1c),uVar3,iVar4,in_r7,
                       in_r8,in_r9,in_r10);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return uVar2 == 0;
}
