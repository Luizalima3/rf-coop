// ===== 800ac03c FUN_800ac03c =====

void FUN_800ac03c(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((*(int *)(param_1 + 0x5c) == 0) && (1 < *(uint *)(param_1 + 0xc))) {
    FUN_800abf44(param_1,0,*(int *)(param_1 + 0x48));
    piVar1 = (int *)FUN_800a7854();
    if (piVar1 == (int *)0x0) {
      uVar3 = 2;
    }
    else {
      FUN_8006c388(piVar1);
      piVar1[0x27] = piVar1[0x27] | 0x44000000;
      FUN_8006c878((int)piVar1);
      piVar1[0x252] = (int)FLOAT_80572bc0;
      uVar2 = FUN_800ab81c();
      if (uVar2 == 0) {
        FUN_800ab90c();
        uVar3 = 2;
      }
      else {
        uVar3 = 1;
        *(undefined4 *)(param_1 + 0x4c) = 0;
      }
    }
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    *(undefined4 *)(param_1 + 0x5c) = 1;
    DAT_8057118c = DAT_8057118c & 0xfffffdef;
    FUN_80077b70(1);
    *(uint *)(param_1 + 0x60) = DAT_8057118c & 0x800;
    DAT_8057118c = DAT_8057118c & 0xfffff7ff;
    DAT_80571188 = DAT_80571188 | 0x80;
    FUN_800749f8();
    FUN_80179f00(0);
    FUN_80072f78();
  }
  return;
}
