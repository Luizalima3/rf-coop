// ===== 8017bf2c thunk_FUN_8017bd64 =====

void thunk_FUN_8017bd64(undefined4 *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  FUN_8017dc34((int)param_1);
  param_1[0x23] = 0;
  uVar3 = 0;
  puVar2 = param_1;
  do {
    FUN_8007ae84(puVar2);
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 7;
  } while (uVar3 < 4);
  FUN_8007ae84(param_1 + 0x1c);
  fVar1 = FLOAT_80575028;
  iVar4 = 5;
  puVar2 = param_1;
  do {
    puVar2[0x40d6] = DAT_804890c8;
    puVar2[0x40d7] = DAT_804890cc;
    puVar2[0x40d8] = DAT_804890d0;
    puVar2[0x40d9] = fVar1;
    *(undefined2 *)(puVar2 + 0x40da) = 0;
    *(undefined2 *)((int)puVar2 + 0x1036a) = 0;
    puVar2[0x40db] = DAT_804890c8;
    puVar2[0x40dc] = DAT_804890cc;
    puVar2[0x40dd] = DAT_804890d0;
    puVar2[0x40de] = fVar1;
    *(undefined2 *)(puVar2 + 0x40df) = 0;
    *(undefined2 *)((int)puVar2 + 0x1037e) = 0;
    puVar2[0x40e0] = DAT_804890c8;
    puVar2[0x40e1] = DAT_804890cc;
    puVar2[0x40e2] = DAT_804890d0;
    puVar2[0x40e3] = fVar1;
    *(undefined2 *)(puVar2 + 0x40e4) = 0;
    *(undefined2 *)((int)puVar2 + 0x10392) = 0;
    puVar2[0x40e5] = DAT_804890c8;
    puVar2[0x40e6] = DAT_804890cc;
    puVar2[0x40e7] = DAT_804890d0;
    puVar2[0x40e8] = fVar1;
    *(undefined2 *)(puVar2 + 0x40e9) = 0;
    *(undefined2 *)((int)puVar2 + 0x103a6) = 0;
    puVar2[0x40ea] = DAT_804890c8;
    puVar2[0x40eb] = DAT_804890cc;
    puVar2[0x40ec] = DAT_804890d0;
    puVar2[0x40ed] = fVar1;
    *(undefined2 *)(puVar2 + 0x40ee) = 0;
    *(undefined2 *)((int)puVar2 + 0x103ba) = 0;
    puVar2[0x40ef] = DAT_804890c8;
    puVar2[0x40f0] = DAT_804890cc;
    puVar2[0x40f1] = DAT_804890d0;
    puVar2[0x40f2] = fVar1;
    *(undefined2 *)(puVar2 + 0x40f3) = 0;
    *(undefined2 *)((int)puVar2 + 0x103ce) = 0;
    iVar4 = iVar4 + -1;
    puVar2 = puVar2 + 0x1e;
  } while (iVar4 != 0);
  FUN_8017e4bc();
  DAT_8036f218 = 0;
  puVar2 = param_1 + 0x26;
  uVar3 = 0;
  DAT_8036f220 = 0;
  DAT_8036f228 = 0;
  DAT_8036f230 = 0;
  DAT_8036f238 = 0;
  DAT_8036f240 = 0;
  DAT_8036f248 = 0;
  DAT_8036f250 = 0;
  DAT_8036f258 = 0;
  do {
    FUN_8017e758((int)puVar2);
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 0x45;
  } while (uVar3 < 0xf0);
  param_1[0x416c] = 0x3c;
  return;
}
