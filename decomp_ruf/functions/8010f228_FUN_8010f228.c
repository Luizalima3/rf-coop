// ===== 8010f228 FUN_8010f228 =====

undefined4
FUN_8010f228(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  char cVar3;
  uint uVar2;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar6;
  undefined8 uVar7;
  undefined4 in_stack_ffffffe8;
  
  iVar6 = *(int *)(param_9 + 0xc);
  iVar1 = thunk_FUN_800cd694(iVar6);
  uVar7 = FUN_800a78bc(-0x7fc9e304,iVar1);
  cVar3 = FUN_800cd6f4(iVar6);
  if (cVar3 == '\0') {
    uVar2 = FUN_8010f5bc(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,iVar6
                        );
    if (uVar2 == 0) {
      FUN_8010f1a8(iVar6);
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
  }
  else {
    pcVar4 = FUN_8010f068;
    uVar5 = 1;
    iVar1 = iVar6;
    uVar2 = FUN_800a7328(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x4d,
                         FUN_8010f068,1,iVar6,in_r8,in_r9,in_r10,in_stack_ffffffe8);
    *(uint *)(param_9 + 0x18) = uVar2;
    if (uVar2 == 0) {
      uVar2 = FUN_8010f5bc(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           iVar6);
      if (uVar2 == 0) {
        FUN_800a6d5c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x4e,pcVar4,
                     uVar5,iVar1,in_r8,in_r9,in_r10);
      }
      uVar5 = 1;
    }
    else {
      FUN_8010f1a8(iVar6);
      uVar5 = 0;
    }
  }
  return uVar5;
}
