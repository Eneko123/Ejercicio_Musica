#pragma once
#include <iostream>
#include <list>

class Cancion
{
public:
	Cancion() {};
	~Cancion() {};

	std::string GetTitulo();
	std::string GetArtista();
	float GetDuracion();

	void SetTitulo(std::string tit);
	void SetArtista(std::string art);
	void SetDuracion(float du);

private:
	std::string titulo;
	std::string artista;
	float duracion;
};

class PlayList
{
public:
	PlayList() {};
	~PlayList() {};

	void CrarPlayList();
	void AniadirCacionPlayList();
	void MostrarCancionesPlaylist();
	void MostrarDuracionPlayList();

	std::list<Cancion> GetPlayList();
	void SetPlayList(std::list<Cancion> plLi);

private:
	std::list<Cancion> playList;
};

