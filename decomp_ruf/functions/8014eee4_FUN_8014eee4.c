// ===== 8014eee4 FUN_8014eee4 =====

void FUN_8014eee4(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  double dVar4;
  
  if ((((((DAT_8057118c & 0x20000) != 0) && (param_2 != 0)) && (*(int *)(param_1 + 0x124) != 0)) &&
      ((uVar3 = *(uint *)(param_1 + 0x120), -1 < (int)(uVar3 << 1 | uVar3 >> 0x1f) &&
       (-1 < (int)uVar3)))) &&
     (((*(uint *)(param_2 + 0x30) & 0x100) == 0 &&
      (iVar1 = FUN_800dad50(param_1,param_2), iVar1 == 0)))) {
    FUN_80096380(*(int *)(param_1 + 0x124),param_2,param_3);
    uVar3 = *(uint *)(param_1 + 0x120);
    *(float *)(param_1 + 0x128) = FLOAT_805747a0;
    *(uint *)(param_1 + 0x120) = uVar3 | 0x40000000;
    if (*(int *)(*(int *)(param_1 + 0x124) + 0xd0) == 3) {
      dVar4 = (double)FLOAT_805747a4;
      *(uint *)(param_1 + 0x120) = uVar3 | 0xc0000000;
      FUN_800da490(dVar4,param_1);
      FUN_800da4b8((double)FLOAT_805747a4,param_1);
      piVar2 = *(int **)(param_2 + 0x2c);
      if ((piVar2 != (int *)0x0) &&
         ((piVar2[0x2e] == 0 ||
          ((piVar2[0x2e] == 2 && (iVar1 = (**(code **)(*piVar2 + 0x140))(), iVar1 != 0)))))) {
        uVar3 = FUN_800966c8(*(int *)(param_1 + 0x124));
        if ((int)uVar3 < 1) {
          uVar3 = 0;
        }
        uVar3 = FUN_800817f4(uVar3 & 0xff);
        FUN_800818cc(uVar3 & 0xffff,1);
      }
    }
  }
  return;
}
