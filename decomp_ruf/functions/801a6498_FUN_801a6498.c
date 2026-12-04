// ===== 801a6498 FUN_801a6498 =====

undefined4 FUN_801a6498(int param_1,float *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  local_1c = *(float *)(param_1 + 0x10);
  local_18 = *(float *)(param_1 + 0x14);
  local_14 = *(undefined4 *)(param_1 + 0x18);
  FUN_802343a4(&local_1c,param_2,&local_1c);
  local_18 = FLOAT_80575990;
  dVar4 = FUN_80234428(&local_1c);
  if ((double)FLOAT_80575994 <= dVar4) {
    uVar3 = 0;
  }
  else {
    if (*(int *)(param_1 + 0xc) != -1) {
      FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    }
    local_20 = FLOAT_80575990;
    local_28 = FLOAT_80575990;
    local_24 = FLOAT_80575998 * *(float *)(DAT_804863d8 + 0xb4);
    FUN_801a09a8(DAT_804863d8,0x69,-1,&local_28);
    FUN_8010a794(-0x7fb46260,0x2b01,&local_28);
    uVar1 = DAT_8049908c + 0x9c4;
    if (10000 < uVar1) {
      uVar1 = 10000;
    }
    DAT_8049908c = (ushort)uVar1;
    if (9999 < (uVar1 & 0xffff)) {
      DAT_8049908c = 10000;
    }
    if (*(int **)(param_1 + 8) != (int *)0x0) {
      iVar2 = **(int **)(param_1 + 8);
      *(byte *)(iVar2 + 7) = *(byte *)(iVar2 + 7) & 0xf0;
      *(undefined4 *)(param_1 + 8) = 0;
    }
    uVar3 = 1;
  }
  return uVar3;
}
