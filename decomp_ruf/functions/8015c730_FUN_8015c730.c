// ===== 8015c730 FUN_8015c730 =====

undefined4 * FUN_8015c730(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1d00,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1d00);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1d00,piVar1[3],piVar1 + 6);
  }
  piVar2 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar2 = FUN_80255464(piVar1,FUN_800d3470,FUN_800d34bc,0x73c,4);
  }
  *param_1 = piVar2;
  return param_1;
}
