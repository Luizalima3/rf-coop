// ===== 801b1fec FUN_801b1fec =====

undefined4
FUN_801b1fec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar4;
  int local_18;
  undefined4 local_14;
  undefined *local_10;
  
  (**(code **)(*(int *)(param_9 + 0x604) + 0x14))(param_9 + 0x604);
  iVar1 = *(int *)(param_9 + 0x6e8) + -1;
  *(int *)(param_9 + 0x6e8) = iVar1;
  if (iVar1 < 1) {
    FUN_8007020c(param_9 + 0x604);
    FUN_801b28b4();
    iVar1 = FUN_801b0c80();
    if (iVar1 != 0) {
      FUN_801830e4(iVar1);
    }
    puVar3 = &DAT_80372484;
    local_18 = DAT_80372484;
    local_14 = DAT_80372488;
    local_10 = PTR_FUN_8037248c;
    uVar2 = DAT_80372488;
    iVar1 = DAT_80372484;
    FUN_801b2610(param_9,&local_18);
    FUN_800a7ae0();
    uVar4 = FUN_800a796c(2,5);
    FUN_800a6d5c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x3a,uVar2,iVar1,
                 puVar3,in_r8,in_r9,in_r10);
  }
  return 1;
}
