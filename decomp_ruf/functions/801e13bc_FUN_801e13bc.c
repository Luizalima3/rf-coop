// ===== 801e13bc FUN_801e13bc =====

/* WARNING: Removing unreachable block (ram,0x801e1400) */
/* WARNING: Removing unreachable block (ram,0x801e13cc) */

double FUN_801e13bc(int param_1)

{
  double dVar1;
  double dVar2;
  
  dVar1 = FUN_801dc328();
  dVar2 = (double)(**(code **)(*(int *)(param_1 + 0x24) + 0x2c))(param_1);
  return (double)(FLOAT_80576200 / (float)(dVar2 / dVar1));
}
