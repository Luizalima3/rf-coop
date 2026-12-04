// ===== 80159bfc FUN_80159bfc =====

void FUN_80159bfc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,uint param_11,uint param_12,int param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((((-1 < (int)param_10) && ((int)param_10 < 0x21)) && (param_11 < 7)) && (param_12 < 3)) {
    iVar4 = *(int *)(param_9 + 0x7b8);
    iVar2 = FUN_80097da4();
    if (*(int *)(*(int *)(iVar2 + 0x4c) + 8) != 0) {
      uVar1 = countLeadingZeros(iVar4);
      *(uint *)(param_9 + 0x7b8) = uVar1 >> 5;
      if (iVar4 != 0) {
        return;
      }
    }
    uVar1 = FUN_8015a3e4(param_9,param_10,(char)param_12);
    uVar1 = uVar1 & 0xff;
    uVar3 = FUN_80159efc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,uVar1,param_13,param_14,param_15,param_16);
    *(undefined4 *)(param_9 + 0x79c) = uVar3;
    FUN_8015a400(param_9,param_10,uVar1);
    *(uint *)(param_9 + 0x7a4) = uVar1;
    *(uint *)(param_9 + 0x7a8) = param_10;
  }
  return;
}
