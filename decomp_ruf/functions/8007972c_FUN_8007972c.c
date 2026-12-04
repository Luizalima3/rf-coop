// ===== 8007972c FUN_8007972c =====

/* WARNING: Removing unreachable block (ram,0x800797b8) */
/* WARNING: Removing unreachable block (ram,0x8007973c) */

void FUN_8007972c(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined1 *param_11,undefined2 param_12)

{
  undefined2 uVar1;
  double dVar2;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  
  FUN_80079d50(param_9);
  local_28 = *param_11;
  local_27 = param_11[1];
  local_26 = param_11[2];
  local_25 = param_11[3];
  uVar1 = FUN_800795b0(param_9,param_12);
  dVar2 = FUN_80079d28(param_9);
  FUN_800797e0((double)(float)(param_1 / dVar2),param_2,param_3,param_4,param_5,param_6,param_7,
               param_8,param_9,param_10,&local_28,uVar1);
  return;
}
