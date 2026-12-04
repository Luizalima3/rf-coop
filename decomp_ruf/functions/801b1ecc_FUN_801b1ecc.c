// ===== 801b1ecc FUN_801b1ecc =====

undefined4
FUN_801b1ecc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar4;
  int local_18;
  undefined4 local_14;
  undefined *local_10;
  
  puVar3 = &DAT_80372460;
  local_18 = DAT_80372460;
  local_14 = DAT_80372464;
  local_10 = PTR_FUN_80372468;
  uVar1 = DAT_80372464;
  iVar2 = DAT_80372460;
  FUN_801b2610(param_9,&local_18);
  FUN_800a7ae0();
  uVar4 = FUN_800a796c(1,5);
  FUN_800a6d5c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x3a,uVar1,iVar2,
               puVar3,in_r8,in_r9,in_r10);
  return 1;
}
