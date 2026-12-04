// ===== 80313b9c FUN_80313b9c =====

undefined4 * FUN_80313b9c(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 auStack_68 [12];
  float afStack_38 [12];
  
  if (*(char *)(param_1 + 0x120) != '\0') {
    if (*(int *)(param_1 + 0xf4) == 0) {
      FUN_8023376c((float *)(*(int *)(param_1 + 0xbc) + 0x54),(float *)(param_1 + 0x124));
    }
    else {
      FUN_80313b9c(*(int *)(param_1 + 0xf4),auStack_68);
      bVar1 = *(byte *)(param_1 + 100);
      FUN_80313968(param_1 + 0x124,auStack_68,bVar1 & 1,bVar1 >> 1 & 1,*(char *)(param_1 + 0x65),
                   bVar1 >> 2 & 1);
    }
    FUN_802f0118((float *)(param_1 + 0x124),(float *)(param_1 + 0x124),(float *)(param_1 + 0x90));
    FUN_80320c10((double)*(float *)(param_1 + 0xa8),(double)*(float *)(param_1 + 0xac),
                 (double)*(float *)(param_1 + 0xb0),afStack_38);
    FUN_802337a0((float *)(param_1 + 0x124),afStack_38,(float *)(param_1 + 0x124));
    FUN_80320d7c((float *)(param_1 + 0x124),(float *)(param_1 + 0x124),(float *)(param_1 + 0x9c));
    *(undefined1 *)(param_1 + 0x120) = 0;
  }
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)(param_1 + 0x124);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x128);
    *param_2 = *(undefined4 *)(param_1 + 0x124);
    param_2[1] = uVar2;
    uVar2 = *(undefined4 *)(param_1 + 0x130);
    param_2[2] = *(undefined4 *)(param_1 + 300);
    param_2[3] = uVar2;
    uVar2 = *(undefined4 *)(param_1 + 0x138);
    param_2[4] = *(undefined4 *)(param_1 + 0x134);
    param_2[5] = uVar2;
    uVar2 = *(undefined4 *)(param_1 + 0x140);
    param_2[6] = *(undefined4 *)(param_1 + 0x13c);
    param_2[7] = uVar2;
    uVar2 = *(undefined4 *)(param_1 + 0x148);
    param_2[8] = *(undefined4 *)(param_1 + 0x144);
    param_2[9] = uVar2;
    uVar2 = *(undefined4 *)(param_1 + 0x150);
    param_2[10] = *(undefined4 *)(param_1 + 0x14c);
    param_2[0xb] = uVar2;
  }
  return param_2;
}
