// ===== 800f4428 FUN_800f4428 =====

undefined4
FUN_800f4428(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = *(uint *)(param_9 + 0x48);
  if (uVar1 < 10) {
    switch(uVar1) {
    case 3:
      uVar2 = FUN_800f449c(param_9);
      break;
    case 4:
      uVar2 = FUN_800f4524(param_9);
      break;
    case 5:
      uVar2 = FUN_800f45ac(param_9);
      break;
    case 9:
      uVar2 = FUN_800f46e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           (&switchD_800f4458::switchdataD_8035bec0)[uVar1],0,param_12,param_13,
                           param_14,param_15,param_16);
    }
  }
  return uVar2;
}
