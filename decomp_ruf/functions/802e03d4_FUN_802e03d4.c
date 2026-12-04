// ===== 802e03d4 FUN_802e03d4 =====

void FUN_802e03d4(int param_1,int *param_2,uint param_3)

{
  ushort *puVar1;
  uint uVar2;
  
  if (param_3 == *(ushort *)(param_1 + 0x18)) {
    uVar2 = (uint)*(ushort *)(param_1 + 0x1a);
  }
  else {
    *(short *)(param_1 + 0x18) = (short)param_3;
    for (puVar1 = *(ushort **)(*(int *)(param_1 + 0x14) + 0x10); puVar1 != (ushort *)0x0;
        puVar1 = *(ushort **)(puVar1 + 4)) {
      if ((*puVar1 <= param_3) && (param_3 <= puVar1[1])) {
        uVar2 = FUN_802e055c(param_1,puVar1,param_3);
        *(short *)(param_1 + 0x1a) = (short)uVar2;
        uVar2 = uVar2 & 0xffff;
        goto LAB_802e045c;
      }
    }
    *(undefined2 *)(param_1 + 0x1a) = 0xffff;
    uVar2 = 0xffff;
  }
LAB_802e045c:
  if (uVar2 == 0xffff) {
    uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x14) + 2);
  }
  FUN_802e0630(param_1,param_2,uVar2);
  return;
}
