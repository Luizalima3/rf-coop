// ===== 80066110 FUN_80066110 =====

/* WARNING: Removing unreachable block (ram,0x800661a4) */
/* WARNING: Removing unreachable block (ram,0x8006619c) */
/* WARNING: Removing unreachable block (ram,0x80066194) */
/* WARNING: Removing unreachable block (ram,0x8006618c) */
/* WARNING: Removing unreachable block (ram,0x80066138) */
/* WARNING: Removing unreachable block (ram,0x80066130) */
/* WARNING: Removing unreachable block (ram,0x80066128) */
/* WARNING: Removing unreachable block (ram,0x80066120) */

void FUN_80066110(double param_1,double param_2,float *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar1 = FUN_80262b10(param_1);
  dVar4 = (double)(float)dVar1;
  dVar1 = FUN_80262704(param_1);
  dVar3 = (double)(float)dVar1;
  dVar1 = FUN_80262b10(param_2);
  dVar2 = (double)(float)dVar1;
  dVar1 = FUN_80262704(param_2);
  param_3[1] = (float)dVar2;
  *param_3 = (float)(dVar4 * (double)(float)dVar1);
  param_3[2] = (float)(dVar3 * (double)(float)dVar1);
  return;
}
