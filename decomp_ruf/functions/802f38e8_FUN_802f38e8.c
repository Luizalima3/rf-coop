// ===== 802f38e8 FUN_802f38e8 =====

/* WARNING: Removing unreachable block (ram,0x802f39a4) */
/* WARNING: Removing unreachable block (ram,0x802f399c) */
/* WARNING: Removing unreachable block (ram,0x802f3900) */
/* WARNING: Removing unreachable block (ram,0x802f38f8) */

void FUN_802f38e8(double param_1,double param_2,int *param_3)

{
  double dVar1;
  
  FUN_8022c2b0();
  if (*param_3 == 0) {
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2b0();
    if (*param_3 == 0) {
      FUN_8022c2d8();
    }
    else {
      if (*(char *)(param_3 + 3) != '\0') {
        dVar1 = (double)FLOAT_80577574;
        *(undefined1 *)(param_3 + 3) = 0;
        *(short *)(param_3 + 2) = (short)(int)(dVar1 * param_2);
      }
      *(short *)((int)param_3 + 0xe) = (short)(int)((double)FLOAT_80577574 * param_1);
      FUN_8022c2d8();
    }
    FUN_8022c2d8();
  }
  return;
}
