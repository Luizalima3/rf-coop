// ===== 8006ae40 FUN_8006ae40 =====

/* WARNING: Removing unreachable block (ram,0x8006aec4) */
/* WARNING: Removing unreachable block (ram,0x8006ae50) */

void FUN_8006ae40(int *param_1,undefined4 param_2,int *param_3)

{
  double dVar1;
  float local_28;
  float local_24;
  float local_20;
  
  local_20 = FLOAT_805725d8;
  local_24 = FLOAT_805725d8;
  local_28 = FLOAT_805725d8;
  dVar1 = (double)(float)((double)FLOAT_80572680 * (double)(float)param_1[0x2d]);
  (**(code **)(*param_1 + 0x34))((double)(float)param_1[0x2d],param_1,&local_28,9,&DAT_804890c8);
  (**(code **)(*param_3 + 0x24))((double)FLOAT_805726b0,dVar1,param_3,param_2,&local_28);
  return;
}
