// ===== 80079bf8 FUN_80079bf8 =====

/* WARNING: Removing unreachable block (ram,0x80079c54) */
/* WARNING: Removing unreachable block (ram,0x80079c08) */

double FUN_80079bf8(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined4 *param_9,short *param_10)

{
  float fVar1;
  double dVar2;
  
  if (param_10 == (short *)0x0) {
    dVar2 = (double)FLOAT_805727e0;
  }
  else {
    fVar1 = FLOAT_805727e0;
    while( true ) {
      dVar2 = (double)fVar1;
      if (*param_10 == 0) break;
      param_1 = (double)FUN_80079cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                     ,param_9,*param_10);
      fVar1 = (float)(dVar2 + param_1);
      param_10 = param_10 + 1;
    }
  }
  return dVar2;
}
