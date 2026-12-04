// ===== 802a287c FUN_802a287c =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802a287c(int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort local_28 [2];
  undefined2 local_24;
  
  uVar6 = 0;
  local_28[0] = 2;
  local_24 = 0x1124;
  DAT_80540998 = 0;
  if (param_1 == 0) {
    puVar2 = FUN_802b2058(DAT_805409a0,local_28,0);
    if (puVar2 == (undefined4 *)0x0) {
      (*DAT_8054099c)(0xc,0,0);
    }
    else {
      FUN_8000443c(-0x7fabf65c,0,0x74);
      puVar3 = FUN_802b1f64(puVar2,0x206);
      if (((((puVar3 != (undefined4 *)0x0) && ((int)(uint)*(ushort *)((int)puVar3 + 6) >> 0xc == 6))
           && (iVar4 = puVar3[2], iVar4 != 0)) &&
          (((int)(uint)*(ushort *)(iVar4 + 6) >> 0xc == 6 && (*(int **)(iVar4 + 8) != (int *)0x0))))
         && ((iVar4 = **(int **)(iVar4 + 8), iVar4 != 0 &&
             (uVar1 = *(ushort *)(iVar4 + 6), (int)(uint)uVar1 >> 0xc == 4)))) {
        DAT_80540a0c = uVar1 & 0xfff;
        if ((uVar1 & 0xfff) != 0) {
          DAT_80540a10 = iVar4 + 8;
        }
        puVar3 = FUN_802b1f64(puVar2,0x204);
        if ((puVar3 != (undefined4 *)0x0) && (*(char *)(puVar3 + 2) != '\0')) {
          uVar6 = 1;
        }
        puVar3 = FUN_802b1f64(puVar2,0x205);
        if ((puVar3 != (undefined4 *)0x0) && (*(char *)(puVar3 + 2) != '\0')) {
          uVar6 = uVar6 | 4;
        }
        puVar3 = FUN_802b1f64(puVar2,0x20d);
        if ((puVar3 != (undefined4 *)0x0) && (*(char *)(puVar3 + 2) != '\0')) {
          uVar6 = uVar6 | 2;
        }
        puVar3 = FUN_802b1f64(puVar2,0x208);
        if ((puVar3 != (undefined4 *)0x0) && (*(char *)(puVar3 + 2) != '\0')) {
          uVar6 = uVar6 | 8;
        }
        puVar3 = FUN_802b1f64(puVar2,0x209);
        if ((puVar3 != (undefined4 *)0x0) && (*(char *)(puVar3 + 2) != '\0')) {
          uVar6 = uVar6 | 0x10;
        }
        puVar3 = FUN_802b1f64(puVar2,0x20a);
        if ((puVar3 != (undefined4 *)0x0) && (*(char *)(puVar3 + 2) != '\0')) {
          uVar6 = uVar6 | 0x20;
        }
        puVar3 = FUN_802b1f64(puVar2,0x100);
        if (puVar3 == (undefined4 *)0x0) {
          DAT_805409a4 = 0;
        }
        else {
          uVar5 = *(ushort *)((int)puVar3 + 6) & 0xfff;
          if (uVar5 < 0x20) {
            FUN_80004338(0x805409a4,(uint)(puVar3 + 2),uVar5);
            (&DAT_805409a4)[uVar5] = 0;
          }
          else {
            FUN_80004338(0x805409a4,(uint)(puVar3 + 2),0x1f);
            DAT_805409c4 = 0;
          }
        }
        puVar3 = FUN_802b1f64(puVar2,0x101);
        if (puVar3 == (undefined4 *)0x0) {
          DAT_805409c4 = 0;
        }
        else {
          uVar5 = *(ushort *)((int)puVar3 + 6) & 0xfff;
          if (uVar5 < 0x20) {
            FUN_80004338(0x805409c4,(uint)(puVar3 + 2),uVar5);
            (&DAT_805409c4)[uVar5] = 0;
          }
          else {
            FUN_80004338(0x805409c4,(uint)(puVar3 + 2),0x1f);
            DAT_805409e4 = 0;
          }
        }
        puVar3 = FUN_802b1f64(puVar2,0x102);
        if (puVar3 == (undefined4 *)0x0) {
          DAT_805409e4 = 0;
        }
        else {
          uVar5 = *(ushort *)((int)puVar3 + 6) & 0xfff;
          if (uVar5 < 0x20) {
            FUN_80004338(0x805409e4,(uint)(puVar3 + 2),uVar5);
            (&DAT_805409e4)[uVar5] = 0;
          }
          else {
            FUN_80004338(0x805409e4,(uint)(puVar3 + 2),0x1f);
            _DAT_80540a04 = _DAT_80540a04 & 0xff;
          }
        }
        puVar3 = FUN_802b1f64(puVar2,0x200);
        if (puVar3 != (undefined4 *)0x0) {
          _DAT_80540a04 = *(ushort *)(puVar3 + 2);
        }
        puVar3 = FUN_802b1f64(puVar2,0x203);
        if (puVar3 != (undefined4 *)0x0) {
          DAT_80540a09 = *(undefined1 *)(puVar3 + 2);
        }
        puVar3 = FUN_802b1f64(puVar2,0x202);
        if (puVar3 != (undefined4 *)0x0) {
          DAT_80540a08 = *(undefined1 *)(puVar3 + 2);
        }
        puVar3 = FUN_802b1f64(puVar2,0x201);
        if (puVar3 != (undefined4 *)0x0) {
          DAT_80540a06 = *(undefined2 *)(puVar3 + 2);
        }
        puVar3 = FUN_802b1f64(puVar2,0x20c);
        if (puVar3 != (undefined4 *)0x0) {
          DAT_80540a0a = *(undefined2 *)(puVar3 + 2);
          uVar6 = uVar6 | 0x40;
        }
        DAT_80540a14 = puVar2;
        (*DAT_8054099c)(0,uVar6,&DAT_805409a4);
        return;
      }
      (*DAT_8054099c)(0xd,0,0);
    }
  }
  else {
    (*DAT_8054099c)(param_1,0,0);
  }
  return;
}
