<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8" />
  <title>Sy's Game Hub</title>
  <meta name="viewport" content="width=device-width, initial-scale=1.0" />
  <style>
    body {
      background: #0b1020;
      color: #f5f5f5;
      font-family: Arial, sans-serif;
      margin: 0;
      padding: 0;
    }
    header {
      padding: 20px;
      text-align: center;
      background: #151b30;
      border-bottom: 2px solid #2f3b60;
    }
    h1 {
      margin: 0;
      font-size: 2rem;
    }
    main {
      padding: 20px;
      max-width: 900px;
      margin: 0 auto;
    }
    .search-box {
      margin-bottom: 20px;
      display: flex;
      gap: 10px;
    }
    .search-box input {
      flex: 1;
      padding: 10px;
      border-radius: 6px;
      border: none;
      font-size: 1rem;
    }
    .search-box button {
      padding: 10px 16px;
      border-radius: 6px;
      border: none;
      background: #3b82f6;
      color: white;
      font-weight: bold;
      cursor: pointer;
    }
    .search-box button:hover {
      background: #2563eb;
    }
    .games-grid {
      display: grid;
      grid-template-columns: repeat(auto-fit, minmax(180px, 1fr));
      gap: 15px;
    }
    .game-card {
      background: #151b30;
      border-radius: 10px;
      padding: 12px;
      border: 1px solid #2f3b60;
      cursor: pointer;
      transition: transform 0.15s, box-shadow 0.15s;
    }
    .game-card:hover {
      transform: translateY(-3px);
      box-shadow: 0 6px 14px rgba(0,0,0,0.4);
    }
    .game-title {
      font-weight: bold;
      margin-bottom: 6px;
    }
    iframe {
      width: 100%;
      height: 500px;
      border: none;
      margin-top: 25px;
      border-radius: 10px;
      background: #000;
    }
    .no-game {
      margin-top: 25px;
      text-align: center;
      color: #9ca3af;
    }
  </style>
</head>
<body>
  <header>
    <h1>Sy's Game Hub</h1>
    <p>Click a game below or search the web.</p>
  </header>

  <main>
    <!-- Search anything -->
    <div class="search-box">
      <input id="searchInput" type="text" placeholder="Search the web (games, tips, anything)..." />
      <button onclick="doSearch()">Search</button>
    </div>

    <!-- Game list -->
    <h2>Games</h2>
    <div class="games-grid">
      <div class="game-card" onclick="loadGame('https://example.com/game1')">
        <div class="game-title">Platformer Demo</div>
        <div>Simple platformer hosted somewhere you choose.</div>
      </div>
      <div class="game-card" onclick="loadGame('https://example.com/game2')">
        <div class="game-title">Puzzle Demo</div>
        <div>Replace with your own puzzle game link.</div>
      </div>
      <div class="game-card" onclick="loadGame('https://example.com/game3')">
        <div class="game-title">Clicker Demo</div>
        <div>Any HTML game URL can go here.</div>
      </div>
    </div>

    <!-- Game frame -->
    <div id="gameContainer" class="no-game">
      No game loaded yet. Click one above to start.
    </div>
  </main>

  <script>
    function doSearch() {
      const q = document.getElementById('searchInput').value.trim();
      if (!q) return;
      const url = 'https://www.bing.com/search?q=' + encodeURIComponent(q);
      window.open(url, '_blank');
    }

    function loadGame(url) {
      const container = document.getElementById('gameContainer');
      container.innerHTML = '';
      const frame = document.createElement('iframe');
      frame.src = url;
      container.className = '';
      container.appendChild(frame);
    }
  </script>
</body>
</html>
