// ===== 800cc9cc FUN_800cc9cc =====

/* WARNING: Removing unreachable block (ram,0x800cca4c) */
/* WARNING: Removing unreachable block (ram,0x800cc9dc) */

void FUN_800cc9cc(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  undefined8 in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  double dVar4;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  float local_24;
  float local_20;
  undefined4 local_1c;
  
  dVar2 = (double)(float)param_1[0xc];
  local_1c = param_1[8];
  local_24 = (float)param_1[6];
  dVar3 = (double)local_24;
  local_20 = (float)((double)((float)param_1[7] + (float)param_1[0x11]) - dVar2);
  local_28 = *(undefined1 *)(param_1 + 9);
  local_27 = *(undefined1 *)((int)param_1 + 0x25);
  local_26 = *(undefined1 *)((int)param_1 + 0x26);
  local_25 = *(undefined1 *)((int)param_1 + 0x27);
  dVar4 = (double)(float)param_1[0xc];
  iVar1 = FUN_800cb948(param_1);
  FUN_8007972c(dVar4,dVar2,dVar3,in_f4,in_f5,in_f6,in_f7,in_f8,iVar1,&local_24,&local_28,param_2);
  return;
}
