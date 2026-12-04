// ===== 803124e8 FUN_803124e8 =====

void FUN_803124e8(undefined4 param_1,undefined4 param_2,short *param_3,int param_4,short param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  float afStack_78 [12];
  float afStack_48 [3];
  float local_3c;
  float local_2c;
  float local_1c;
  
  uVar7 = FUN_80255a08();
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  if (((*(uint *)((int)uVar7 + 8) & 0x40000000) != 0) &&
     (iVar4 = FUN_80310ac0(*(undefined4 *)(iVar3 + 0xbc),(int)uVar7,
                           (uint)*(byte *)((int)param_3 + 5),0), iVar4 != 0)) {
    *(short *)(iVar4 + 0xe8) = *(short *)(iVar4 + 0xe8) + param_5;
    *(int *)(iVar4 + 0xf4) = iVar3;
    *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
    *(undefined1 *)(iVar4 + 100) = 0;
    if ((*(uint *)(iVar3 + 0x20) & 0x80) != 0) {
      *(byte *)(iVar4 + 100) = *(byte *)(iVar4 + 100) | 1;
    }
    if ((*(uint *)(iVar3 + 0x20) & 0x100) != 0) {
      *(byte *)(iVar4 + 100) = *(byte *)(iVar4 + 100) | 2;
    }
    *(undefined1 *)(iVar4 + 0x65) = *(undefined1 *)(*(int *)(iVar3 + 0xb8) + 0x23);
    if ((*(uint *)(iVar3 + 0x20) & 0x800) != 0) {
      *(byte *)(iVar4 + 100) = *(byte *)(iVar4 + 100) | 4;
    }
    fVar1 = FLOAT_8057787c;
    fVar6 = *(float *)(iVar4 + 0x90);
    fVar5 = *(float *)(iVar4 + 0x94);
    fVar2 = *(float *)(iVar4 + 0x98);
    *(float *)(iVar4 + 0x90) = FLOAT_8057787c;
    *(float *)(iVar4 + 0x94) = fVar1;
    *(float *)(iVar4 + 0x98) = fVar1;
    FUN_80313cec();
    FUN_80233740(afStack_48);
    FUN_80320c10((double)*(float *)(iVar4 + 0xa8),(double)*(float *)(iVar4 + 0xac),
                 (double)*(float *)(iVar4 + 0xb0),afStack_48);
    FUN_80320d7c(afStack_48,afStack_48,(float *)(iVar4 + 0x9c));
    FUN_80313b9c(iVar4,afStack_78);
    FUN_8023386c(afStack_78,afStack_78);
    FUN_802337a0(afStack_48,afStack_78,afStack_48);
    if (param_4 != 0) {
      FUN_8031efa8(*(int *)(param_4 + 200),afStack_78);
      FUN_802337a0(afStack_48,afStack_78,afStack_48);
    }
    if (param_6 == (float *)0x0) {
      if (param_4 != 0) {
        FUN_802f0118(afStack_48,afStack_48,(float *)(param_4 + 0xac));
      }
    }
    else {
      FUN_802f0118(afStack_48,afStack_48,param_6);
    }
    FUN_80320c10((double)*(float *)(iVar4 + 0xa8),(double)*(float *)(iVar4 + 0xac),
                 (double)*(float *)(iVar4 + 0xb0),afStack_78);
    FUN_80320d7c(afStack_78,afStack_78,(float *)(iVar4 + 0x9c));
    FUN_8023386c(afStack_78,afStack_78);
    FUN_802337a0(afStack_48,afStack_78,afStack_48);
    *(float *)(iVar4 + 0x90) = fVar6 + local_3c;
    *(float *)(iVar4 + 0x94) = fVar5 + local_2c;
    *(float *)(iVar4 + 0x98) = fVar2 + local_1c;
    FUN_80313cec();
    if ((((*param_3 != 0) || (*(char *)(param_3 + 1) != '\0')) ||
        (*(char *)((int)param_3 + 3) != '\0')) ||
       ((*(char *)(param_3 + 2) != '\0' || ((*(byte *)((int)param_3 + 7) & 2) != 0)))) {
      *(int *)(iVar4 + 0xf8) = param_4;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 1;
      *(short *)(iVar4 + 0xfc) = *param_3;
      *(undefined1 *)(iVar4 + 0xfe) = *(undefined1 *)(param_3 + 1);
      *(undefined1 *)(iVar4 + 0xff) = *(undefined1 *)((int)param_3 + 3);
      *(undefined1 *)(iVar4 + 0x100) = *(undefined1 *)(param_3 + 2);
      *(undefined1 *)(iVar4 + 0x101) = *(undefined1 *)((int)param_3 + 5);
      *(undefined1 *)(iVar4 + 0x102) = *(undefined1 *)(param_3 + 3);
      *(undefined1 *)(iVar4 + 0x103) = *(undefined1 *)((int)param_3 + 7);
      *(undefined1 *)(iVar4 + 0x104) = *(undefined1 *)(param_3 + 4);
      *(undefined1 *)(iVar4 + 0x105) = *(undefined1 *)((int)param_3 + 9);
    }
  }
  FUN_80255a54();
  return;
}
