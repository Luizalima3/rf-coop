// ===== 80120f70 FUN_80120f70 =====

/* WARNING: Removing unreachable block (ram,0x80121040) */
/* WARNING: Removing unreachable block (ram,0x80120fb0) */
/* WARNING: Removing unreachable block (ram,0x80120f80) */

void FUN_80120f70(int *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  
  uVar2 = FUN_803014dc(*param_1,*param_2);
  if ((uVar2 & 0xe) != 0) {
    dVar3 = FUN_80040a00();
    uVar1 = (ushort)((float)((double)FLOAT_805742c4 * dVar3) * 1.0);
    dVar3 = (double)FLOAT_805742a4;
    *(ushort *)((int)param_2 + 0xe) = uVar1;
    if ((uVar2 & 2) != 0) {
      dVar3 = (double)(float)(dVar3 + (double)DAT_8036f0f8);
    }
    if ((uVar2 & 4) != 0) {
      dVar3 = (double)(float)(dVar3 + (double)DAT_8036f0fc);
    }
    if ((uVar2 & 8) != 0) {
      dVar3 = (double)(float)(dVar3 + (double)DAT_8036f100);
    }
    dVar4 = FUN_802eff78((double)(FLOAT_805742c8 *
                                 (float)((double)CONCAT44(0x43300000,(uint)uVar1) - DOUBLE_805742d0)
                                 ));
    if (param_2[1] != 0) {
      FUN_802f7238((double)(float)(dVar3 * dVar4 + (double)FLOAT_805742a0),param_2[1]);
    }
  }
  return;
}
