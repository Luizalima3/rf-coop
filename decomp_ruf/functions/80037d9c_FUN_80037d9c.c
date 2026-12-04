// ===== 80037d9c FUN_80037d9c =====

uint FUN_80037d9c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9,undefined4 *param_10,uint param_11,int param_12)

{
  uint uVar1;
  bool bVar2;
  
  do {
    uVar1 = FUN_80271148(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                         param_11,param_12);
    bVar2 = FUN_800379c4(uVar1);
  } while (bVar2);
  if (-1 < (int)uVar1) {
    uVar1 = (int)(uVar1 - param_12 | param_12 - uVar1) >> 0x1f & 0xffffffc0;
  }
  if (param_9 != (uint *)0x0) {
    *param_9 = uVar1;
  }
  return uVar1;
}
