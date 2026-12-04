// ===== 800eb44c FUN_800eb44c =====

void FUN_800eb44c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,uint param_10)

{
  int iVar1;
  
  if ((param_9 < 0x9a) && ((code *)(&PTR_FUN_803570a0)[param_9] != (code *)0x0)) {
    iVar1 = (*(code *)(&PTR_FUN_803570a0)[param_9])();
  }
  else if ((param_9 == 0x43) || ((param_9 == 99 || (param_9 == 0x67)))) {
    iVar1 = FUN_801d3318(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10);
  }
  else {
    iVar1 = FUN_800a7ed4();
  }
  if (iVar1 != 0) {
    (&DAT_8048645c)[param_9] = (&DAT_8048645c)[param_9] | 1;
  }
  return;
}
