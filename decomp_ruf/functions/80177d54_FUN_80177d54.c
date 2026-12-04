// ===== 80177d54 FUN_80177d54 =====

/* WARNING: Removing unreachable block (ram,0x80177ff8) */
/* WARNING: Removing unreachable block (ram,0x80177d64) */

void FUN_80177d54(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  uint uStack_24;
  
  uVar3 = 0;
  iVar1 = *(int *)(param_1 + 0xec);
  if (iVar1 == 3) {
    uVar3 = 0xd;
  }
  else if (iVar1 < 3) {
    if (iVar1 == 1) {
      uVar3 = 5;
    }
    else if (iVar1 < 1) {
      if (-1 < iVar1) {
        uVar3 = 2;
      }
    }
    else {
      uVar3 = 10;
    }
  }
  else if (iVar1 == 5) {
    uVar3 = 0xf;
  }
  else if (iVar1 < 5) {
    uVar3 = 7;
  }
  if ((*(byte *)(param_1 + 0x1a4) >> 6 & 1) == 0) {
    uVar3 = uVar3 | 0x20;
  }
  FUN_8006f570((double)*(float *)(param_1 + 0x134),(double)*(float *)(param_1 + 0x130),param_1,1,
               (undefined4 *)(param_1 + 0x100),param_2,0,uVar3 | *(uint *)(param_1 + 0x124));
  FUN_802558bc(param_1);
  iVar1 = *(int *)(param_1 + 0x14c);
  *(undefined4 *)(param_1 + 0x40) = 2;
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0x7fffffff;
  if (iVar1 != -1) {
    if ((&DAT_8035616c)[iVar1] == 0) {
      piVar2 = FUN_800d783c(iVar1,(undefined4 *)(param_1 + 0x100),&DAT_804b15c0,
                            (float *)&DAT_804890c8);
      if (piVar2 != (int *)0x0) {
        FUN_80157f78((double)*(float *)(param_1 + 0x144),piVar2);
        piVar2[8] = *(int *)(param_1 + 0x150);
        piVar2[9] = 0;
        if (*(char *)(param_1 + 0x1a4) < '\0') {
          local_28 = 0x43300000;
          uStack_24 = (int)*(short *)(param_1 + 0x142) ^ 0x80000000;
          dVar5 = (double)(FLOAT_80574fa0 *
                          (float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80574f98));
          dVar4 = FUN_80178164(param_1);
          local_58 = (float)dVar4;
          local_54 = (float)dVar5;
          local_38 = FLOAT_80574fa4;
          local_50 = FLOAT_80574fa4;
          local_40 = local_58;
          local_3c = local_54;
          FUN_801582b4(piVar2,&local_58);
        }
      }
    }
    else {
      piVar2 = FUN_800d7768(iVar1,(undefined4 *)(param_1 + 0x100),&DAT_804b15c0,
                            (float *)&DAT_804890c8);
      *(int **)(param_1 + 0x194) = piVar2;
      if (piVar2 != (int *)0x0) {
        FUN_80157f78((double)*(float *)(param_1 + 0x144),piVar2);
        if (*(char *)(param_1 + 0x1a4) < '\0') {
          local_28 = 0x43300000;
          uStack_24 = (int)*(short *)(param_1 + 0x142) ^ 0x80000000;
          dVar5 = (double)(FLOAT_80574fa0 *
                          (float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80574f98));
          dVar4 = FUN_80178164(param_1);
          local_4c = (float)dVar4;
          local_48 = (float)dVar5;
          local_2c = FLOAT_80574fa4;
          local_44 = FLOAT_80574fa4;
          local_34 = local_4c;
          local_30 = local_48;
          FUN_801582b4(*(int **)(param_1 + 0x194),&local_4c);
        }
        iVar1 = *(int *)(param_1 + 0x194);
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x150);
        *(undefined4 *)(iVar1 + 0x24) = 0;
      }
    }
  }
  if ((*(byte *)(param_1 + 0x1a4) >> 4 & 1) != 0) {
    *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x20000000;
  }
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined1 *)(param_1 + 0x1a5) = 0;
  return;
}
