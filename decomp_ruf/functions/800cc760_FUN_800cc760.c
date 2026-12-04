// ===== 800cc760 FUN_800cc760 =====

/* WARNING: Removing unreachable block (ram,0x800cc7bc) */
/* WARNING: Removing unreachable block (ram,0x800cc770) */

double FUN_800cc760(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined4 *param_9,short *param_10,int param_11)

{
  float fVar1;
  double dVar2;
  
  fVar1 = FLOAT_80572f78;
  while( true ) {
    dVar2 = (double)fVar1;
    if ((*param_10 == 0) || (param_11 == 0)) break;
    param_1 = FUN_800cca68(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           *param_10);
    fVar1 = (float)(dVar2 + param_1);
    param_11 = param_11 + -1;
  }
  return dVar2;
}
