// ===== 80271868 FUN_80271868 =====

int FUN_80271868(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                uint *param_9,int param_10)

{
  uint uVar1;
  int iVar2;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else {
    iVar2 = FUN_8027163c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,0,0,1,in_r8,in_r9,in_r10);
    iVar2 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  return iVar2;
}
