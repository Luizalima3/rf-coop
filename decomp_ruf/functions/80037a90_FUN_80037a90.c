// ===== 80037a90 FUN_80037a90 =====

int FUN_80037a90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,uint *param_10)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_18 [12];
  
  do {
    iVar1 = FUN_80271804(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                         (int)auStack_18);
    bVar2 = FUN_800379c4(iVar1);
  } while (bVar2);
  if (param_9 != (int *)0x0) {
    *param_9 = iVar1;
  }
  return iVar1;
}
