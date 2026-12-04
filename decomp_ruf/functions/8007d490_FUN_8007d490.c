// ===== 8007d490 FUN_8007d490 =====

/* WARNING: Removing unreachable block (ram,0x8007d548) */
/* WARNING: Removing unreachable block (ram,0x8007d524) */
/* WARNING: Removing unreachable block (ram,0x8007d534) */
/* WARNING: Removing unreachable block (ram,0x8007d540) */
/* WARNING: Removing unreachable block (ram,0x8007d54c) */
/* WARNING: Removing unreachable block (ram,0x8007d554) */
/* WARNING: Removing unreachable block (ram,0x8007d558) */
/* WARNING: Removing unreachable block (ram,0x8007d560) */
/* WARNING: Removing unreachable block (ram,0x8007d56c) */
/* WARNING: Removing unreachable block (ram,0x8007d4f4) */
/* WARNING: Removing unreachable block (ram,0x8007d578) */
/* WARNING: Removing unreachable block (ram,0x8007d57c) */
/* WARNING: Removing unreachable block (ram,0x8007d584) */
/* WARNING: Removing unreachable block (ram,0x8007d588) */
/* WARNING: Removing unreachable block (ram,0x8007d590) */
/* WARNING: Removing unreachable block (ram,0x8007d5b0) */
/* WARNING: Removing unreachable block (ram,0x8007d618) */
/* WARNING: Removing unreachable block (ram,0x8007d63c) */

undefined4 * FUN_8007d490(undefined4 *param_1)

{
  float fVar1;
  
  FUN_8007021c(param_1);
  *param_1 = &DAT_80350d80;
  FUN_80255624((int)(param_1 + 0x2b),FUN_8007d670,FUN_80066970,0xe4,1);
  fVar1 = FLOAT_80572850;
  param_1[0x66] = FLOAT_80572850;
  param_1[0x65] = fVar1;
  param_1[100] = fVar1;
  param_1[0x67] = 0;
  return param_1;
}
